void func_006b4ba8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006b4ba8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006b4bac: sd $s0, 0x20($sp)
    s0 = a0;                                                    // 0x006b4bb0: move $s0, $a0
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006b4bb4: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006b4bb8: sd $s1, 0x30($sp)
    a0 = 0;                                                     // 0x006b4bbc: move $a0, $zero
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006b4bc0: sd $ra, 0x50($sp)
    func_001cb130();  // 1cb130                                 // 0x006b4bc4: jal 0x1cb130
    s2 = -1;                                                    // 0x006b4bc8: addiu $s2, $zero, -1
    s1 = v0;                                                    // 0x006b4bcc: move $s1, $v0
label_0x6b4bd0:
    func_00114320();  // 114320                                 // 0x006b4bd0: jal 0x114320
    a0 = *(int32_t*)((s0) + 0x158);                             // 0x006b4bd4: lw $a0, 0x158($s0)
    if (s1 == 0) goto label_0x6b4bf4;                           // 0x006b4bd8: beqz $s1, 0x6b4bf4
    a0 = s0;                                                    // 0x006b4bdc: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0x160);                             // 0x006b4be0: lw $v0, 0x160($s0)
    *(uint32_t*)((s0) + 0x148) = 0;                             // 0x006b4be4: sw $zero, 0x148($s0)
    v0 = v0 | 0x40;                                             // 0x006b4be8: ori $v0, $v0, 0x40
    goto label_0x6b4c0c;                                        // 0x006b4bec: b 0x6b4c0c
    *(uint32_t*)((s0) + 0x160) = v0;                            // 0x006b4bf0: sw $v0, 0x160($s0)
label_0x6b4bf4:
    a3 = *(int32_t*)((s0) + 0x160);                             // 0x006b4bf4: lw $a3, 0x160($s0)
    a1 = *(int32_t*)((s0) + 0x140);                             // 0x006b4bf8: lw $a1, 0x140($s0)
    a2 = *(int32_t*)((s0) + 0x144);                             // 0x006b4bfc: lw $a2, 0x144($s0)
    func_006b4a08();  // 6b4a08                                 // 0x006b4c00: jal 0x6b4a08
    a3 = a3 & 1;                                                // 0x006b4c04: andi $a3, $a3, 1
    *(uint32_t*)((s0) + 0x148) = v0;                            // 0x006b4c08: sw $v0, 0x148($s0)
label_0x6b4c0c:
    a0 = *(int32_t*)((s0) + 0x14c);                             // 0x006b4c0c: lw $a0, 0x14c($s0)
    if (a0 == s2) { v0 = *(int32_t*)((s0) + 0x160); goto label_0x6b4c24; }  // 0x006b4c10: beql $a0, $s2, 0x6b4c24
    /* (delay slot executed only when the branch above is taken) */  // 0x006b4c14: lw $v0, 0x160($s0)
    func_0011f1b8();  // 11f1b8                                 // 0x006b4c18: jal 0x11f1b8
    /* nop */                                                   // 0x006b4c1c: nop 
    v0 = *(int32_t*)((s0) + 0x160);                             // 0x006b4c20: lw $v0, 0x160($s0)
label_0x6b4c24:
    a1 = sp;                                                    // 0x006b4c24: move $a1, $sp
    a0 = *(int32_t*)((s0) + 0x15c);                             // 0x006b4c28: lw $a0, 0x15c($s0)
    v0 = v0 | 2;                                                // 0x006b4c2c: ori $v0, $v0, 2
    func_00114350();  // 114350                                 // 0x006b4c30: jal 0x114350
    *(uint32_t*)((s0) + 0x160) = v0;                            // 0x006b4c34: sw $v0, 0x160($s0)
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x006b4c38: lw $v1, 0xc($sp)
    if (v1 <= 0) goto label_0x6b4bd0;                           // 0x006b4c3c: blez $v1, 0x6b4bd0
    /* nop */                                                   // 0x006b4c40: nop 
    func_00114300();  // 114300                                 // 0x006b4c44: jal 0x114300
    a0 = *(int32_t*)((s0) + 0x15c);                             // 0x006b4c48: lw $a0, 0x15c($s0)
    goto label_0x6b4bd0;                                        // 0x006b4c4c: b 0x6b4bd0
}