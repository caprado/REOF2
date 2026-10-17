void func_0070c7d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070c7d0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0070c7d4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070c7d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070c7dc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0070c7e0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x70c834;                          // 0x0070c7e4: beq $a1, $v1, 0x70c834
    s0 = a0;                                                    // 0x0070c7e8: move $s0, $a0
    if (a1 == 0) goto label_0x70c7fc;                           // 0x0070c7ec: beqz $a1, 0x70c7fc
    /* nop */                                                   // 0x0070c7f0: nop 
    goto label_0x70c874;                                        // 0x0070c7f4: b 0x70c874
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070c7f8: ld $ra, 0x10($sp)
label_0x70c7fc:
    v0 = a1 + 1;                                                // 0x0070c7fc: addiu $v0, $a1, 1
    a2 = 0xa;                                                   // 0x0070c800: addiu $a2, $zero, 0xa
    a1 = 0;                                                     // 0x0070c804: move $a1, $zero
    func_0070e6d0();  // 70e6d0                                 // 0x0070c808: jal 0x70e6d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070c80c: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0070c810: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x0070c814: move $a0, $s0
    a1 = 0x4b;                                                  // 0x0070c818: addiu $a1, $zero, 0x4b
    a2 = 1;                                                     // 0x0070c81c: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x0070c820: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x0070c824: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0070c828: sb $v0, 0x115($s0)
    goto label_0x70c870;                                        // 0x0070c82c: b 0x70c870
    /* nop */                                                   // 0x0070c830: nop 
label_0x70c834:
    v0 = 0x3f80 << 16;                                          // 0x0070c834: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070c838: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070c83c: jal 0x70e890
    /* nop */                                                   // 0x0070c840: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0070c844: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070c848: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x70c870;                           // 0x0070c84c: blez $v1, 0x70c870
    /* nop */                                                   // 0x0070c850: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0070c854: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x0070c858: move $a0, $s0
    a1 = 1;                                                     // 0x0070c85c: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x0070c860: addiu $a2, $zero, 2
    v0 = v0 | 1;                                                // 0x0070c864: ori $v0, $v0, 1
    func_0070de40();  // 70de40                                 // 0x0070c868: jal 0x70de40
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0070c86c: sb $v0, 0x115($s0)
label_0x70c870:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070c870: ld $ra, 0x10($sp)
label_0x70c874:
    s0 = *(vec128_t*)(sp);                                      // 0x0070c874: lq $s0, 0($sp)
    return;                                                     // 0x0070c878: jr $ra
    sp = sp + 0x20;                                             // 0x0070c87c: addiu $sp, $sp, 0x20
}