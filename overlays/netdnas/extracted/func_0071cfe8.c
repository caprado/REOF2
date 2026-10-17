void func_0071cfe8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0071cfe8: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x0071cfec: sd $s1, 0x48($sp)
    s1 = t0;                                                    // 0x0071cff0: move $s1, $t0
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x0071cff4: sd $s2, 0x50($sp)
    s2 = a3;                                                    // 0x0071cff8: move $s2, $a3
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x0071cffc: sd $s3, 0x58($sp)
    s3 = a1;                                                    // 0x0071d000: move $s3, $a1
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x0071d004: sd $s4, 0x60($sp)
    s4 = t1;                                                    // 0x0071d008: move $s4, $t1
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x0071d00c: sd $s0, 0x40($sp)
    *(uint64_t*)((sp) + 0x68) = ra;                             // 0x0071d010: sd $ra, 0x68($sp)
    v1 = 0x72 << 16;                                            // 0x0071d014: lui $v1, 0x72
    v1 = 0x0071d060;  // v1 + -0x2fa0                           // 0x0071d018: addiu $v1, $v1, -0x2fa0
    v0 = g_0071d060;  // Global at 0x0071d060                   // 0x0071d01c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x71d040;                           // 0x0071d020: bnez $v0, 0x71d040
    /* nop */                                                   // 0x0071d024: nop 
    a0 = 0x72 << 16;                                            // 0x0071d028: lui $a0, 0x72
    a0 = 0x0071d074;  // a0 + -0x2f8c                           // 0x0071d02c: addiu $a0, $a0, -0x2f8c
    a3 = g_0071d068;  // Global at 0x0071d068                   // 0x0071d030: lw $a3, 8($v1)
    a1 = g_0071d06c;  // Global at 0x0071d06c                   // 0x0071d034: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x0071d038: jal 0x714f00
    a2 = g_0071d064;  // Global at 0x0071d064                   // 0x0071d03c: lw $a2, 4($v1)
label_0x71d040:
    goto label_0x71d074;                                        // 0x0071d040: b 0x71d074
    /* nop */                                                   // 0x0071d044: nop 
    ra = s0 + -0x4bb0;                                          // 0x0071d048: addiu $ra, $s0, -0x4bb0
    a2 = fp + 0x3888;                                           // 0x0071d04c: addiu $a2, $fp, 0x3888
    s1 = *(int64_t*)((s2) + -0x72b1);                           // 0x0071d050: ld $s1, -0x72b1($s2)
    k0 = *(int32_t*)((t4) + -0x503);                            // 0x0071d054: lw $k0, -0x503($t4)
    a0 = ra + 0x1d48;                                           // 0x0071d058: addiu $a0, $ra, 0x1d48
    t3 = *(int64_t*)((s5) + 0x243f);                            // 0x0071d05c: ld $t3, 0x243f($s5)
    /* nop */                                                   // 0x0071d060: nop 
    s4 = sp ^ 0xc3a8;                                           // 0x0071d064: xori $s4, $sp, 0xc3a8
    VPU_VF1 = *(vec128_t*)0xffffd9e0;  // Load 128-bit vector   // 0x0071d068: lqc2 $vf1, -0x2620($zero)
    s4 = sp ^ 0xc200;                                           // 0x0071d06c: xori $s4, $sp, 0xc200
    /* nop */                                                   // 0x0071d070: nop 
label_0x71d074:
    func_0163b44c();  // 163b44c                                // 0x0071d074: jal 0x163b44c
    func_01626448();  // 1626448                                // 0x0071d078: jal 0x1626448
    return func_07e3b45c();  // Tail call                       // 0x0071d07c: j 0x7e3b45c
    func_0763e650();  // 763e650                                // 0x0071d080: jal 0x763e650
}