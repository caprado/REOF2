void func_0010a860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0010a860: addiu $sp, $sp, -0x20
    *(vec128_t*)(sp) = s0;                                      // 0x0010a864: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0010a868: move $s0, $a0
    v0 = s0 & 7;                                                // 0x0010a86c: andi $v0, $s0, 7
    if (v0 != 0) goto label_0x10a954;                           // 0x0010a870: bnez $v0, 0x10a954
    *(vec128_t*)((sp) + 0x10) = ra;                             // 0x0010a874: sq $ra, 0x10($sp)
    v0 = s0 & 0xf;                                              // 0x0010a878: andi $v0, $s0, 0xf
    v1 = 0x101 << 16;                                           // 0x0010a87c: lui $v1, 0x101
    v1 = 0x01010101;  // v1 | 0x101                             // 0x0010a880: ori $v1, $v1, 0x101
    v1 = v1 << 0x10;  // 64-bit                                 // 0x0010a884: dsll $v1, $v1, 0x10
    v1 = v1 | 0x101;                                            // 0x0010a888: ori $v1, $v1, 0x101
    v1 = v1 << 0x10;  // 64-bit                                 // 0x0010a88c: dsll $v1, $v1, 0x10
    v1 = v1 | 0x101;                                            // 0x0010a890: ori $v1, $v1, 0x101
    a0 = 0x8080 << 16;                                          // 0x0010a894: lui $a0, 0x8080
    a0 = 0x80808080;  // a0 | 0x8080                            // 0x0010a898: ori $a0, $a0, 0x8080
    a0 = a0 << 0x10;  // 64-bit                                 // 0x0010a89c: dsll $a0, $a0, 0x10
    a0 = a0 | 0x8080;                                           // 0x0010a8a0: ori $a0, $a0, 0x8080
    a0 = a0 << 0x10;  // 64-bit                                 // 0x0010a8a4: dsll $a0, $a0, 0x10
    a0 = a0 | 0x8080;                                           // 0x0010a8a8: ori $a0, $a0, 0x8080
    if (v0 != 0) goto label_0x10a910;                           // 0x0010a8ac: bnez $v0, 0x10a910
    a2 = *(int64_t*)(s0);                                       // 0x0010a8b0: ld $a2, 0($s0)
    v0 = *(vec128_t*)(s0);                                      // 0x0010a8b4: lq $v0, 0($s0)
    a3 = (uint128_t)v1 << 64 | (uint64_t)v1;  // pack two 64-bit  // 0x0010a8b8: pcpyld $a3, $v1, $v1
    t0 = (uint128_t)a0 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0010a8bc: pcpyld $t0, $a0, $a0
    /* MMI: psubb $v1, $v0, $a3 */                              // 0x0010a8c0: psubb $v1, $v0, $a3
    v0 = ~(0 | v0);  // 128-bit                                 // 0x0010a8c4: pnor $v0, $zero, $v0
    v1 = v1 & v0;  // 128-bit                                   // 0x0010a8c8: pand $v1, $v1, $v0
    v1 = v1 & t0;  // 128-bit                                   // 0x0010a8cc: pand $v1, $v1, $t0
    v0 = high64(v1) | high64(v1) << 64;                         // 0x0010a8d0: pcpyud $v0, $v1, $v1
    v1 = v0 | v1;                                               // 0x0010a8d4: or $v1, $v0, $v1
    if (v1 != 0) goto label_0x10a954;                           // 0x0010a8d8: bnez $v1, 0x10a954
    a0 = s0;                                                    // 0x0010a8dc: move $a0, $s0
    a2 = a0 + 0x10;                                             // 0x0010a8e0: addiu $a2, $a0, 0x10
label_0x10a8e4:
    v0 = *(vec128_t*)(a2);                                      // 0x0010a8e4: lq $v0, 0($a2)
    v1 = ~(0 | v0);  // 128-bit                                 // 0x0010a8e8: pnor $v1, $zero, $v0
    /* MMI: psubb $v0, $v0, $a3 */                              // 0x0010a8ec: psubb $v0, $v0, $a3
    v0 = v0 & v1;  // 128-bit                                   // 0x0010a8f0: pand $v0, $v0, $v1
    v0 = v0 & t0;  // 128-bit                                   // 0x0010a8f4: pand $v0, $v0, $t0
    v1 = high64(v0) | high64(v0) << 64;                         // 0x0010a8f8: pcpyud $v1, $v0, $v0
    v0 = v0 | v1;                                               // 0x0010a8fc: or $v0, $v0, $v1
    if (v0 == 0) { a2 = a2 + 0x10; goto label_0x10a8e4; }       // 0x0010a900: beqzl $v0, 0x10a8e4
    /* (delay slot executed only when the branch above is taken) */  // 0x0010a904: addiu $a2, $a2, 0x10
    goto label_0x10a954;                                        // 0x0010a908: b 0x10a954
    a0 = a2;                                                    // 0x0010a90c: move $a0, $a2
label_0x10a910:
    a3 = v1;                                                    // 0x0010a910: move $a3, $v1
    t0 = a0;                                                    // 0x0010a914: move $t0, $a0
    v1 = a2 - v1;  // 64-bit                                    // 0x0010a918: dsubu $v1, $a2, $v1
    v0 = ~a2;                                                   // 0x0010a91c: not $v0, $a2
    v1 = v1 & v0;                                               // 0x0010a920: and $v1, $v1, $v0
    v1 = v1 & a0;                                               // 0x0010a924: and $v1, $v1, $a0
    if (v1 != 0) goto label_0x10a954;                           // 0x0010a928: bnez $v1, 0x10a954
    a0 = s0;                                                    // 0x0010a92c: move $a0, $s0
    a2 = s0 + 8;                                                // 0x0010a930: addiu $a2, $s0, 8
label_0x10a934:
    v0 = *(int64_t*)(a2);                                       // 0x0010a934: ld $v0, 0($a2)
    v1 = ~v0;                                                   // 0x0010a938: not $v1, $v0
    v0 = v0 - a3;  // 64-bit                                    // 0x0010a93c: dsubu $v0, $v0, $a3
    v0 = v0 & v1;                                               // 0x0010a940: and $v0, $v0, $v1
    v0 = v0 & t0;                                               // 0x0010a944: and $v0, $v0, $t0
    if (v0 == 0) { a2 = a2 + 8; goto label_0x10a934; }          // 0x0010a948: beqzl $v0, 0x10a934
    /* (delay slot executed only when the branch above is taken) */  // 0x0010a94c: addiu $a2, $a2, 8
    a0 = a2;                                                    // 0x0010a950: move $a0, $a2
label_0x10a954:
    v0 = *(int8_t*)(a0);                                        // 0x0010a954: lb $v0, 0($a0)
    /* nop */                                                   // 0x0010a958: nop 
    /* nop */                                                   // 0x0010a95c: nop 
    /* nop */                                                   // 0x0010a960: nop 
    /* nop */                                                   // 0x0010a964: nop 
    if (v0 != 0) { a0 = a0 + 1; goto label_0x10a954; }          // 0x0010a968: bnezl $v0, 0x10a954
    /* (delay slot executed only when the branch above is taken) */  // 0x0010a96c: addiu $a0, $a0, 1
    func_0010ac68();  // 10ac68                                 // 0x0010a970: jal 0x10ac68
    /* nop */                                                   // 0x0010a974: nop 
    v0 = s0;                                                    // 0x0010a978: move $v0, $s0
    ra = *(vec128_t*)((sp) + 0x10);                             // 0x0010a97c: lq $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0010a980: lq $s0, 0($sp)
    return;                                                     // 0x0010a984: jr $ra
    sp = sp + 0x20;                                             // 0x0010a988: addiu $sp, $sp, 0x20
}