void func_0059c340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0059c340: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0059c344: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059c348: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059c34c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0059c350: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059c354: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0059c358: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0059c35c: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0059c360: move $s1, $a2
    goto label_0x59c3ac;                                        // 0x0059c364: b 0x59c3ac
    s0 = s1;                                                    // 0x0059c368: move $s0, $s1
label_0x59c36c:
    func_0059d030();  // 59d030                                 // 0x0059c36c: jal 0x59d030
    /* nop */                                                   // 0x0059c370: nop 
    if (v0 == 0) goto label_0x59c398;                           // 0x0059c374: beqz $v0, 0x59c398
    at = (s1 < 2) ? 1 : 0;                                      // 0x0059c378: slti $at, $s1, 2
    if (at != 0) goto label_0x59c3c8;                           // 0x0059c37c: bnez $at, 0x59c3c8
    /* nop */                                                   // 0x0059c380: nop 
    v0 = *(uint8_t*)(s2);                                       // 0x0059c384: lbu $v0, 0($s2)
    s1 = s1 + -1;                                               // 0x0059c388: addiu $s1, $s1, -1
    *(uint8_t*)(s3) = v0;                                       // 0x0059c38c: sb $v0, 0($s3)
    s2 = s2 + 1;                                                // 0x0059c390: addiu $s2, $s2, 1
    s3 = s3 + 1;                                                // 0x0059c394: addiu $s3, $s3, 1
label_0x59c398:
    v0 = *(uint8_t*)(s2);                                       // 0x0059c398: lbu $v0, 0($s2)
    s1 = s1 + -1;                                               // 0x0059c39c: addiu $s1, $s1, -1
    *(uint8_t*)(s3) = v0;                                       // 0x0059c3a0: sb $v0, 0($s3)
    s2 = s2 + 1;                                                // 0x0059c3a4: addiu $s2, $s2, 1
    s3 = s3 + 1;                                                // 0x0059c3a8: addiu $s3, $s3, 1
label_0x59c3ac:
    a0 = *(uint8_t*)(s2);                                       // 0x0059c3ac: lbu $a0, 0($s2)
    v0 = ((unsigned)0 < (unsigned)a0) ? 1 : 0;                  // 0x0059c3b0: sltu $v0, $zero, $a0
    v0 = v0 ^ 1;                                                // 0x0059c3b4: xori $v0, $v0, 1
    if (v0 != 0) goto label_0x59c3c8;                           // 0x0059c3b8: bnez $v0, 0x59c3c8
    /* nop */                                                   // 0x0059c3bc: nop 
    if (s1 > 0) goto label_0x59c36c;                            // 0x0059c3c0: bgtz $s1, 0x59c36c
    /* nop */                                                   // 0x0059c3c4: nop 
label_0x59c3c8:
    *(uint8_t*)(s3) = 0;                                        // 0x0059c3c8: sb $zero, 0($s3)
    v0 = s0 - s1;                                               // 0x0059c3cc: subu $v0, $s0, $s1
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059c3d0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059c3d4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059c3d8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059c3dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059c3e0: lq $s0, 0($sp)
    return;                                                     // 0x0059c3e4: jr $ra
    sp = sp + 0x50;                                             // 0x0059c3e8: addiu $sp, $sp, 0x50
}