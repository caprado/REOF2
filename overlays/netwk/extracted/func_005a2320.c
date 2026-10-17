void func_005a2320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005a2320: addiu $sp, $sp, -0x30
    v0 = 0x20;                                                  // 0x005a2324: addiu $v0, $zero, 0x20
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a2328: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a232c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a2330: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x005a2334: lbu $v1, 1($a0)
    if (v1 != v0) goto label_0x5a237c;                          // 0x005a2338: bne $v1, $v0, 0x5a237c
    s1 = a0;                                                    // 0x005a233c: move $s1, $a0
    v1 = *(uint8_t*)(s1);                                       // 0x005a2340: lbu $v1, 0($s1)
    v0 = 0x2c;                                                  // 0x005a2344: addiu $v0, $zero, 0x2c
    if (v1 != v0) goto label_0x5a2358;                          // 0x005a2348: bne $v1, $v0, 0x5a2358
    v0 = (v1 < 0x20) ? 1 : 0;                                   // 0x005a234c: slti $v0, $v1, 0x20
    goto label_0x5a23c0;                                        // 0x005a2350: b 0x5a23c0
    v0 = 0;                                                     // 0x005a2354: move $v0, $zero
label_0x5a2358:
    if (v0 != 0) goto label_0x5a2370;                           // 0x005a2358: bnez $v0, 0x5a2370
    at = (v1 < 0x7f) ? 1 : 0;                                   // 0x005a235c: slti $at, $v1, 0x7f
    if (at == 0) goto label_0x5a2374;                           // 0x005a2360: beqz $at, 0x5a2374
    v0 = 0;                                                     // 0x005a2364: move $v0, $zero
    goto label_0x5a23c0;                                        // 0x005a2368: b 0x5a23c0
    v0 = 1;                                                     // 0x005a236c: addiu $v0, $zero, 1
label_0x5a2370:
    v0 = 0;                                                     // 0x005a2370: move $v0, $zero
label_0x5a2374:
    goto label_0x5a23c4;                                        // 0x005a2374: b 0x5a23c4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a2378: ld $ra, 0x20($sp)
label_0x5a237c:
    goto label_0x5a23b0;                                        // 0x005a237c: b 0x5a23b0
    s0 = 0;                                                     // 0x005a2380: move $s0, $zero
label_0x5a2384:
    v1 = s0 << 1;                                               // 0x005a2384: sll $v1, $s0, 1
    v0 = v0 + 0x7f00;                                           // 0x005a2388: addiu $v0, $v0, 0x7f00
    a1 = s1;                                                    // 0x005a238c: move $a1, $s1
    a0 = v0 + v1;                                               // 0x005a2390: addu $a0, $v0, $v1
    func_0010b0e8();  // 10b0e8                                 // 0x005a2394: jal 0x10b0e8
    a2 = 2;                                                     // 0x005a2398: addiu $a2, $zero, 2
    if (v0 != 0) goto label_0x5a23ac;                           // 0x005a239c: bnez $v0, 0x5a23ac
    /* nop */                                                   // 0x005a23a0: nop 
    goto label_0x5a23c0;                                        // 0x005a23a4: b 0x5a23c0
    v0 = 1;                                                     // 0x005a23a8: addiu $v0, $zero, 1
label_0x5a23ac:
    s0 = s0 + 1;                                                // 0x005a23ac: addiu $s0, $s0, 1
label_0x5a23b0:
    v0 = ((unsigned)s0 < (unsigned)0x108) ? 1 : 0;              // 0x005a23b0: sltiu $v0, $s0, 0x108
    if (v0 != 0) goto label_0x5a2384;                           // 0x005a23b4: bnez $v0, 0x5a2384
    v0 = 0x5e << 16;                                            // 0x005a23b8: lui $v0, 0x5e
    v0 = 0;                                                     // 0x005a23bc: move $v0, $zero
label_0x5a23c0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a23c0: ld $ra, 0x20($sp)
label_0x5a23c4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a23c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a23c8: lq $s0, 0($sp)
    return;                                                     // 0x005a23cc: jr $ra
    sp = sp + 0x30;                                             // 0x005a23d0: addiu $sp, $sp, 0x30
}