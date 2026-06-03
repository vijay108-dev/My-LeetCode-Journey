// /**
//  * @param {Array} arr
//  * @param {number} size
//  * @return {Array}
//  */
// var chunk = function(arr, size) {
//     let result = []; // Final result array to hold all chunks

//     // Loop over the array in steps of 'size'
//     for(let i=0;i<arr.length; i+= size) 
//     {
//         // Slice a subarray from i to i+size and push to result
//         let chunk = arr.slice(i,i+size);
//         result.push(chunk);
//     }

//     return result;
// };