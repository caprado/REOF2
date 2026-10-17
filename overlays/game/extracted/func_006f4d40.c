void func_006f4d40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f4d40: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006f4d44: sd $ra, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f4d48: lbu $v1, 0xa($a0)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x006f4d4c: sltiu $at, $v1, 6
    if (at == 0) goto label_0x6f4dc8;                           // 0x006f4d50: beqz $at, 0x6f4dc8
    a1 = 0x75 << 16;                                            // 0x006f4d54: lui $a1, 0x75
    v1 = v1 << 2;                                               // 0x006f4d58: sll $v1, $v1, 2
    a1 = 0x007555f0;  // a1 + 0x55f0                            // 0x006f4d5c: addiu $a1, $a1, 0x55f0
    v1 = v1 + a1;                                               // 0x006f4d60: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x006f4d64: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006f4d68: jr $v1
    /* nop */                                                   // 0x006f4d6c: nop 
label_0x6f4d70:
    func_006f4de0();  // 6f4de0                                 // 0x006f4d70: jal 0x6f4de0
    /* nop */                                                   // 0x006f4d74: nop 
    goto label_0x6f4dcc;                                        // 0x006f4d78: b 0x6f4dcc
    ra = *(int64_t*)(sp);                                       // 0x006f4d7c: ld $ra, 0($sp)
label_0x6f4d80:
    func_006f4e50();  // 6f4e50                                 // 0x006f4d80: jal 0x6f4e50
    /* nop */                                                   // 0x006f4d84: nop 
    goto label_0x6f4dc8;                                        // 0x006f4d88: b 0x6f4dc8
    /* nop */                                                   // 0x006f4d8c: nop 
label_0x6f4d90:
    func_006f4f30();  // 6f4f30                                 // 0x006f4d90: jal 0x6f4f30
    /* nop */                                                   // 0x006f4d94: nop 
    goto label_0x6f4dc8;                                        // 0x006f4d98: b 0x6f4dc8
    /* nop */                                                   // 0x006f4d9c: nop 
label_0x6f4da0:
    func_006f50a0();  // 6f50a0                                 // 0x006f4da0: jal 0x6f50a0
    /* nop */                                                   // 0x006f4da4: nop 
    goto label_0x6f4dc8;                                        // 0x006f4da8: b 0x6f4dc8
    /* nop */                                                   // 0x006f4dac: nop 
label_0x6f4db0:
    func_006f52c0();  // 6f52c0                                 // 0x006f4db0: jal 0x6f52c0
    /* nop */                                                   // 0x006f4db4: nop 
    goto label_0x6f4dc8;                                        // 0x006f4db8: b 0x6f4dc8
    /* nop */                                                   // 0x006f4dbc: nop 
label_0x6f4dc0:
    func_006f5390();  // 6f5390                                 // 0x006f4dc0: jal 0x6f5390
    /* nop */                                                   // 0x006f4dc4: nop 
label_0x6f4dc8:
    ra = *(int64_t*)(sp);                                       // 0x006f4dc8: ld $ra, 0($sp)
label_0x6f4dcc:
    return;                                                     // 0x006f4dcc: jr $ra
    sp = sp + 0x10;                                             // 0x006f4dd0: addiu $sp, $sp, 0x10
}