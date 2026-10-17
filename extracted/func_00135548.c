void func_00135548() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00135548: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0013554c: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00135550: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00135554: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x00135558: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0013555c: sd $s3, 0x18($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x00135560: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00135564: sd $ra, 0x20($sp)
    v0 = *(int8_t*)(s1);                                        // 0x00135568: lb $v0, 0($s1)
    if (v0 != 0) goto label_0x135588;                           // 0x0013556c: bnez $v0, 0x135588
    s3 = a2;                                                    // 0x00135570: move $s3, $a2
    func_001358d8();  // 1358d8                                 // 0x00135574: jal 0x1358d8
    /* nop */                                                   // 0x00135578: nop 
    v1 = *(int8_t*)(s1);                                        // 0x0013557c: lb $v1, 0($s1)
    if (v1 == 0) goto label_0x1355d4;                           // 0x00135580: beqz $v1, 0x1355d4
    v0 = 0;                                                     // 0x00135584: move $v0, $zero
label_0x135588:
    a1 = s2;                                                    // 0x00135588: move $a1, $s2
    func_00136ca8();  // 136ca8                                 // 0x0013558c: jal 0x136ca8
    a0 = s1;                                                    // 0x00135590: move $a0, $s1
    func_00135220();  // 135220                                 // 0x00135594: jal 0x135220
    a0 = s1;                                                    // 0x00135598: move $a0, $s1
    s0 = v0;                                                    // 0x0013559c: move $s0, $v0
    if (s0 != 0) goto label_0x1355d0;                           // 0x001355a0: bnez $s0, 0x1355d0
    a0 = s1;                                                    // 0x001355a4: move $a0, $s1
    func_001358d8();  // 1358d8                                 // 0x001355a8: jal 0x1358d8
    /* nop */                                                   // 0x001355ac: nop 
    func_00135220();  // 135220                                 // 0x001355b0: jal 0x135220
    a0 = s1;                                                    // 0x001355b4: move $a0, $s1
    a0 = s2;                                                    // 0x001355b8: move $a0, $s2
    s0 = v0;                                                    // 0x001355bc: move $s0, $v0
    if (s0 == 0) goto label_0x1355d4;                           // 0x001355c0: beqz $s0, 0x1355d4
    a1 = s3;                                                    // 0x001355c4: move $a1, $s3
    func_0010ac68();  // 10ac68                                 // 0x001355c8: jal 0x10ac68
    /* nop */                                                   // 0x001355cc: nop 
label_0x1355d0:
    v0 = s0;                                                    // 0x001355d0: move $v0, $s0
label_0x1355d4:
    s0 = *(int64_t*)(sp);                                       // 0x001355d4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001355d8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001355dc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x001355e0: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001355e4: ld $ra, 0x20($sp)
    return;                                                     // 0x001355e8: jr $ra
    sp = sp + 0x30;                                             // 0x001355ec: addiu $sp, $sp, 0x30
}