void func_005cc9d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x005cc9d0: lbu $v0, 1($a0)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005cc9d4: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5cca68;                           // 0x005cc9d8: beqz $at, 0x5cca68
    v1 = 0x75 << 16;                                            // 0x005cc9dc: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005cc9e0: sll $v0, $v0, 2
    v1 = 0x00752260;  // v1 + 0x2260                            // 0x005cc9e4: addiu $v1, $v1, 0x2260
    v0 = v0 + v1;                                               // 0x005cc9e8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cc9ec: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cc9f0: jr $v0
    /* nop */                                                   // 0x005cc9f4: nop 
label_0x5cc9f8:
    v1 = *(uint16_t*)((a1) + 0xd34);                            // 0x005cc9f8: lhu $v1, 0xd34($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc9fc: lw $v0, 4($a0)
    v0 = v1 ^ v0;                                               // 0x005cca00: xor $v0, $v1, $v0
    goto label_0x5cca6c;                                        // 0x005cca04: b 0x5cca6c
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cca08: sltiu $v0, $v0, 1
label_0x5cca0c:
    v1 = *(uint16_t*)((a1) + 0xd34);                            // 0x005cca0c: lhu $v1, 0xd34($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cca10: lw $v0, 4($a0)
    v0 = v1 ^ v0;                                               // 0x005cca14: xor $v0, $v1, $v0
    goto label_0x5cca6c;                                        // 0x005cca18: b 0x5cca6c
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cca1c: sltu $v0, $zero, $v0
label_0x5cca20:
    v1 = *(uint16_t*)((a1) + 0xd34);                            // 0x005cca20: lhu $v1, 0xd34($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cca24: lw $v0, 4($a0)
    goto label_0x5cca6c;                                        // 0x005cca28: b 0x5cca6c
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cca2c: slt $v0, $v1, $v0
label_0x5cca30:
    v1 = *(uint16_t*)((a1) + 0xd34);                            // 0x005cca30: lhu $v1, 0xd34($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cca34: lw $v0, 4($a0)
    goto label_0x5cca6c;                                        // 0x005cca38: b 0x5cca6c
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cca3c: slt $v0, $v0, $v1
label_0x5cca40:
    v1 = *(uint16_t*)((a1) + 0xd34);                            // 0x005cca40: lhu $v1, 0xd34($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cca44: lw $v0, 4($a0)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cca48: slt $v0, $v0, $v1
    goto label_0x5cca6c;                                        // 0x005cca4c: b 0x5cca6c
    v0 = v0 ^ 1;                                                // 0x005cca50: xori $v0, $v0, 1
label_0x5cca54:
    v1 = *(uint16_t*)((a1) + 0xd34);                            // 0x005cca54: lhu $v1, 0xd34($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cca58: lw $v0, 4($a0)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cca5c: slt $v0, $v1, $v0
    goto label_0x5cca6c;                                        // 0x005cca60: b 0x5cca6c
    v0 = v0 ^ 1;                                                // 0x005cca64: xori $v0, $v0, 1
label_0x5cca68:
    v0 = 0;                                                     // 0x005cca68: move $v0, $zero
label_0x5cca6c:
    return;                                                     // 0x005cca6c: jr $ra
}