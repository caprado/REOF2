void func_001354b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001354b8: addiu $sp, $sp, -0x30
    v0 = 0x25 << 16;                                            // 0x001354bc: lui $v0, 0x25
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001354c0: sd $ra, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x001354c4: sd $s0, 0($sp)
    s0 = 0;                                                     // 0x001354c8: move $s0, $zero
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001354cc: sd $s1, 8($sp)
    s1 = 0x002537ec;  // v0 + 0x37ec                            // 0x001354d0: addiu $s1, $v0, 0x37ec
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001354d4: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x001354d8: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x001354dc: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x001354e0: move $s3, $a0
    a1 = s1;                                                    // 0x001354e4: move $a1, $s1
label_0x1354e8:
    s1 = s1 + 0x10;                                             // 0x001354e8: addiu $s1, $s1, 0x10
    a0 = s3;                                                    // 0x001354ec: move $a0, $s3
    func_0010b0e8();  // 10b0e8                                 // 0x001354f0: jal 0x10b0e8
    a2 = s2;                                                    // 0x001354f4: move $a2, $s2
    if (v0 != 0) goto label_0x135508;                           // 0x001354f8: bnez $v0, 0x135508
    s0 = s0 + 1;                                                // 0x001354fc: addiu $s0, $s0, 1
    goto label_0x135518;                                        // 0x00135500: b 0x135518
    v0 = 1;                                                     // 0x00135504: addiu $v0, $zero, 1
label_0x135508:
    v0 = (s0 < 0x20) ? 1 : 0;                                   // 0x00135508: slti $v0, $s0, 0x20
    if (v0 != 0) goto label_0x1354e8;                           // 0x0013550c: bnez $v0, 0x1354e8
    a1 = s1;                                                    // 0x00135510: move $a1, $s1
    v0 = 0;                                                     // 0x00135514: move $v0, $zero
label_0x135518:
    s0 = *(int64_t*)(sp);                                       // 0x00135518: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0013551c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00135520: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00135524: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00135528: ld $ra, 0x20($sp)
    return;                                                     // 0x0013552c: jr $ra
    sp = sp + 0x30;                                             // 0x00135530: addiu $sp, $sp, 0x30
}