void func_006b2af8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b2af8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006b2afc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b2b00: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b2b04: sd $ra, 8($sp)
    v1 = 0x6b << 16;                                            // 0x006b2b08: lui $v1, 0x6b
    v1 = 0x006b2b54;  // v1 + 0x2b54                            // 0x006b2b0c: addiu $v1, $v1, 0x2b54
    v0 = g_006b2b54;  // Global at 0x006b2b54                   // 0x006b2b10: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b2b34;                           // 0x006b2b14: bnez $v0, 0x6b2b34
    /* nop */                                                   // 0x006b2b18: nop 
    a0 = 0x6b << 16;                                            // 0x006b2b1c: lui $a0, 0x6b
    a0 = 0x006b2b68;  // a0 + 0x2b68                            // 0x006b2b20: addiu $a0, $a0, 0x2b68
    a3 = g_006b2b5c;  // Global at 0x006b2b5c                   // 0x006b2b24: lw $a3, 8($v1)
    a1 = g_006b2b60;  // Global at 0x006b2b60                   // 0x006b2b28: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b2b2c: jal 0x6db1a0
    a2 = g_006b2b58;  // Global at 0x006b2b58                   // 0x006b2b30: lw $a2, 4($v1)
label_0x6b2b34:
    goto label_0x6b2b68;                                        // 0x006b2b34: b 0x6b2b68
    /* nop */                                                   // 0x006b2b38: nop 
    s0 = *(int16_t*)((a3) + 0x429b);                            // 0x006b2b3c: lh $s0, 0x429b($a3)
    func_00699f38();  // 699f38                                 // 0x006b2b40: jal 0x699f38
    s4 = t1 + gp;                                               // 0x006b2b44: add $s4, $t1, $gp
    s3 = *(int16_t*)((s3) + 0x779b);                            // 0x006b2b48: lh $s3, 0x779b($s3)
    s4 = *(int16_t*)((k1) + -0xb55);                            // 0x006b2b4c: lh $s4, -0xb55($k1)
    k0 = *(int16_t*)((s6) + -0x3735);                           // 0x006b2b50: lh $k0, -0x3735($s6)
    /* nop */                                                   // 0x006b2b54: nop 
    FPU_F24 = *(float*)((t9) + 0x15dd);  // Load float          // 0x006b2b58: lwc1 $f24, 0x15dd($t9)
    gp = *(int8_t*)((t8) + 0x68dc);                             // 0x006b2b5c: lb $gp, 0x68dc($t8)
    FPU_F24 = *(float*)((t9) + 0x15d1);  // Load float          // 0x006b2b60: lwc1 $f24, 0x15d1($t9)
    /* nop */                                                   // 0x006b2b64: nop 
label_0x6b2b68:
    v0 = 0x74 << 16;                                            // 0x006b2b68: lui $v0, 0x74
    /* .word 0xe1698e01 (not an instruction) */                 // 0x006b2b6c: .word 0xe1698e01
    g_007405c9 = v1;  // Global at 0x007405c9                   // 0x006b2b70: sb $v1, 0x5c9($v0)
    goto label_0x6b2ba4;                                        // 0x006b2b74: b 0x6b2ba4
    /* nop */                                                   // 0x006b2b78: nop 
    s3 = *(int32_t*)((v1) + -0xc13);                            // 0x006b2b7c: lw $s3, -0xc13($v1)
    t5 = *(int16_t*)((s5) + 0x26f3);                            // 0x006b2b80: lh $t5, 0x26f3($s5)
    func_0239a158();  // 239a158                                // 0x006b2b84: jal 0x239a158
    func_03a6a340();  // 3a6a340                                // 0x006b2b88: jal 0x3a6a340
    *(uint8_t*)((t9) + -0x1c3f) = gp;                           // 0x006b2b8c: sb $gp, -0x1c3f($t9)
    *(uint64_t*)((fp) + 0x5c8a) = s1;                           // 0x006b2b90: sd $s1, 0x5c8a($fp)
    FPU_F24 = *(float*)((t9) + -0x22af);  // Load float         // 0x006b2b94: lwc1 $f24, -0x22af($t9)
    gp = *(int8_t*)((t8) + 0x68dd);                             // 0x006b2b98: lb $gp, 0x68dd($t8)
    FPU_F24 = *(float*)((t9) + -0x22a3);  // Load float         // 0x006b2b9c: lwc1 $f24, -0x22a3($t9)
    /* nop */                                                   // 0x006b2ba0: nop 
label_0x6b2ba4:
    v0 = 0x6b << 16;                                            // 0x006b2ba4: lui $v0, 0x6b
    v0 = 0x006b2b94;  // v0 + 0x2b94                            // 0x006b2ba8: addiu $v0, $v0, 0x2b94
    a0 = 0x6b << 16;                                            // 0x006b2bac: lui $a0, 0x6b
    a0 = 0x006b2b74;  // a0 + 0x2b74                            // 0x006b2bb0: addiu $a0, $a0, 0x2b74
    a3 = g_006b2b98;  // Global at 0x006b2b98                   // 0x006b2bb4: lw $a3, 4($v0)
    a1 = g_006b2b9c;  // Global at 0x006b2b9c                   // 0x006b2bb8: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b2bbc: jal 0x6db1a0
    a2 = g_006b2b94;  // Global at 0x006b2b94                   // 0x006b2bc0: lw $a2, 0($v0)
    v0 = 1;                                                     // 0x006b2bc4: addiu $v0, $zero, 1
    s0 = *(int64_t*)(sp);                                       // 0x006b2bc8: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b2bcc: ld $ra, 8($sp)
    return;                                                     // 0x006b2bd0: jr $ra
    sp = sp + 0x10;                                             // 0x006b2bd4: addiu $sp, $sp, 0x10
}