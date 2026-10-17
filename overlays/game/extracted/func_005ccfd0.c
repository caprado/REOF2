void func_005ccfd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x005ccfd0: lbu $v0, 1($a0)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005ccfd4: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5cd0b0;                           // 0x005ccfd8: beqz $at, 0x5cd0b0
    v1 = 0x75 << 16;                                            // 0x005ccfdc: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005ccfe0: sll $v0, $v0, 2
    v1 = 0x00752300;  // v1 + 0x2300                            // 0x005ccfe4: addiu $v1, $v1, 0x2300
    v0 = v0 + v1;                                               // 0x005ccfe8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005ccfec: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005ccff0: jr $v0
    /* nop */                                                   // 0x005ccff4: nop 
label_0x5ccff8:
    v0 = *(uint16_t*)((a0) + 2);                                // 0x005ccff8: lhu $v0, 2($a0)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x005ccffc: lw $v1, 4($a0)
    v0 = v0 << 2;                                               // 0x005cd000: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x005cd004: addu $v0, $v0, $a1
    v0 = *(int32_t*)((v0) + 0xd38);                             // 0x005cd008: lw $v0, 0xd38($v0)
    v0 = v0 ^ v1;                                               // 0x005cd00c: xor $v0, $v0, $v1
    goto label_0x5cd0b4;                                        // 0x005cd010: b 0x5cd0b4
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cd014: sltiu $v0, $v0, 1
label_0x5cd018:
    v0 = *(uint16_t*)((a0) + 2);                                // 0x005cd018: lhu $v0, 2($a0)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x005cd01c: lw $v1, 4($a0)
    v0 = v0 << 2;                                               // 0x005cd020: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x005cd024: addu $v0, $v0, $a1
    v0 = *(int32_t*)((v0) + 0xd38);                             // 0x005cd028: lw $v0, 0xd38($v0)
    v0 = v0 ^ v1;                                               // 0x005cd02c: xor $v0, $v0, $v1
    goto label_0x5cd0b4;                                        // 0x005cd030: b 0x5cd0b4
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cd034: sltu $v0, $zero, $v0
label_0x5cd038:
    v0 = *(uint16_t*)((a0) + 2);                                // 0x005cd038: lhu $v0, 2($a0)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x005cd03c: lw $v1, 4($a0)
    v0 = v0 << 2;                                               // 0x005cd040: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x005cd044: addu $v0, $v0, $a1
    v0 = *(int32_t*)((v0) + 0xd38);                             // 0x005cd048: lw $v0, 0xd38($v0)
    goto label_0x5cd0b4;                                        // 0x005cd04c: b 0x5cd0b4
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x005cd050: sltu $v0, $v0, $v1
label_0x5cd054:
    v0 = *(uint16_t*)((a0) + 2);                                // 0x005cd054: lhu $v0, 2($a0)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x005cd058: lw $v1, 4($a0)
    v0 = v0 << 2;                                               // 0x005cd05c: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x005cd060: addu $v0, $v0, $a1
    v0 = *(int32_t*)((v0) + 0xd38);                             // 0x005cd064: lw $v0, 0xd38($v0)
    goto label_0x5cd0b4;                                        // 0x005cd068: b 0x5cd0b4
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x005cd06c: sltu $v0, $v1, $v0
label_0x5cd070:
    v0 = *(uint16_t*)((a0) + 2);                                // 0x005cd070: lhu $v0, 2($a0)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x005cd074: lw $v1, 4($a0)
    v0 = v0 << 2;                                               // 0x005cd078: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x005cd07c: addu $v0, $v0, $a1
    v0 = *(int32_t*)((v0) + 0xd38);                             // 0x005cd080: lw $v0, 0xd38($v0)
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x005cd084: sltu $v0, $v1, $v0
    goto label_0x5cd0b4;                                        // 0x005cd088: b 0x5cd0b4
    v0 = v0 ^ 1;                                                // 0x005cd08c: xori $v0, $v0, 1
label_0x5cd090:
    v0 = *(uint16_t*)((a0) + 2);                                // 0x005cd090: lhu $v0, 2($a0)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x005cd094: lw $v1, 4($a0)
    v0 = v0 << 2;                                               // 0x005cd098: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x005cd09c: addu $v0, $v0, $a1
    v0 = *(int32_t*)((v0) + 0xd38);                             // 0x005cd0a0: lw $v0, 0xd38($v0)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x005cd0a4: sltu $v0, $v0, $v1
    goto label_0x5cd0b4;                                        // 0x005cd0a8: b 0x5cd0b4
    v0 = v0 ^ 1;                                                // 0x005cd0ac: xori $v0, $v0, 1
label_0x5cd0b0:
    v0 = 0;                                                     // 0x005cd0b0: move $v0, $zero
label_0x5cd0b4:
    return;                                                     // 0x005cd0b4: jr $ra
}