void func_006b4af8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006b4af8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006b4afc: sd $s0, 0x20($sp)
    s0 = a0;                                                    // 0x006b4b00: move $s0, $a0
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006b4b04: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006b4b08: sd $s1, 0x30($sp)
    a0 = 0;                                                     // 0x006b4b0c: move $a0, $zero
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006b4b10: sd $ra, 0x50($sp)
    func_001cb130();  // 1cb130                                 // 0x006b4b14: jal 0x1cb130
    s2 = -1;                                                    // 0x006b4b18: addiu $s2, $zero, -1
    s1 = v0;                                                    // 0x006b4b1c: move $s1, $v0
label_0x6b4b20:
    func_00114320();  // 114320                                 // 0x006b4b20: jal 0x114320
    a0 = *(int32_t*)((s0) + 0x150);                             // 0x006b4b24: lw $a0, 0x150($s0)
    if (s1 == 0) goto label_0x6b4b44;                           // 0x006b4b28: beqz $s1, 0x6b4b44
    a0 = s0;                                                    // 0x006b4b2c: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0x160);                             // 0x006b4b30: lw $v0, 0x160($s0)
    *(uint32_t*)((s0) + 0x148) = 0;                             // 0x006b4b34: sw $zero, 0x148($s0)
    v0 = v0 | 0x40;                                             // 0x006b4b38: ori $v0, $v0, 0x40
    goto label_0x6b4b5c;                                        // 0x006b4b3c: b 0x6b4b5c
    *(uint32_t*)((s0) + 0x160) = v0;                            // 0x006b4b40: sw $v0, 0x160($s0)
label_0x6b4b44:
    a3 = *(int32_t*)((s0) + 0x160);                             // 0x006b4b44: lw $a3, 0x160($s0)
    a1 = *(int32_t*)((s0) + 0x140);                             // 0x006b4b48: lw $a1, 0x140($s0)
    a2 = *(int32_t*)((s0) + 0x144);                             // 0x006b4b4c: lw $a2, 0x144($s0)
    func_006b4918();  // 6b4918                                 // 0x006b4b50: jal 0x6b4918
    a3 = a3 & 1;                                                // 0x006b4b54: andi $a3, $a3, 1
    *(uint32_t*)((s0) + 0x148) = v0;                            // 0x006b4b58: sw $v0, 0x148($s0)
label_0x6b4b5c:
    a0 = *(int32_t*)((s0) + 0x14c);                             // 0x006b4b5c: lw $a0, 0x14c($s0)
    if (a0 == s2) { v0 = *(int32_t*)((s0) + 0x160); goto label_0x6b4b74; }  // 0x006b4b60: beql $a0, $s2, 0x6b4b74
    /* (delay slot executed only when the branch above is taken) */  // 0x006b4b64: lw $v0, 0x160($s0)
    func_0011f1b8();  // 11f1b8                                 // 0x006b4b68: jal 0x11f1b8
    /* nop */                                                   // 0x006b4b6c: nop 
    v0 = *(int32_t*)((s0) + 0x160);                             // 0x006b4b70: lw $v0, 0x160($s0)
label_0x6b4b74:
    a1 = sp;                                                    // 0x006b4b74: move $a1, $sp
    a0 = *(int32_t*)((s0) + 0x154);                             // 0x006b4b78: lw $a0, 0x154($s0)
    v0 = v0 | 2;                                                // 0x006b4b7c: ori $v0, $v0, 2
    func_00114350();  // 114350                                 // 0x006b4b80: jal 0x114350
    *(uint32_t*)((s0) + 0x160) = v0;                            // 0x006b4b84: sw $v0, 0x160($s0)
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x006b4b88: lw $v1, 0xc($sp)
    if (v1 <= 0) goto label_0x6b4b20;                           // 0x006b4b8c: blez $v1, 0x6b4b20
    /* nop */                                                   // 0x006b4b90: nop 
    func_00114300();  // 114300                                 // 0x006b4b94: jal 0x114300
    a0 = *(int32_t*)((s0) + 0x154);                             // 0x006b4b98: lw $a0, 0x154($s0)
    goto label_0x6b4b20;                                        // 0x006b4b9c: b 0x6b4b20
}