void func_005ccef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x005ccef0: lbu $v0, 1($a0)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005ccef4: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5ccfb8;                           // 0x005ccef8: beqz $at, 0x5ccfb8
    v1 = 0x75 << 16;                                            // 0x005ccefc: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005ccf00: sll $v0, $v0, 2
    v1 = 0x007522e0;  // v1 + 0x22e0                            // 0x005ccf04: addiu $v1, $v1, 0x22e0
    v0 = v0 + v1;                                               // 0x005ccf08: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005ccf0c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005ccf10: jr $v0
    /* nop */                                                   // 0x005ccf14: nop 
label_0x5ccf18:
    v1 = *(uint16_t*)((a0) + 2);                                // 0x005ccf18: lhu $v1, 2($a0)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005ccf1c: lw $v0, 4($a0)
    v1 = v1 + a1;                                               // 0x005ccf20: addu $v1, $v1, $a1
    v1 = *(uint8_t*)((v1) + 0xfcc);                             // 0x005ccf24: lbu $v1, 0xfcc($v1)
    v0 = v1 ^ v0;                                               // 0x005ccf28: xor $v0, $v1, $v0
    goto label_0x5ccfbc;                                        // 0x005ccf2c: b 0x5ccfbc
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005ccf30: sltiu $v0, $v0, 1
label_0x5ccf34:
    v1 = *(uint16_t*)((a0) + 2);                                // 0x005ccf34: lhu $v1, 2($a0)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005ccf38: lw $v0, 4($a0)
    v1 = v1 + a1;                                               // 0x005ccf3c: addu $v1, $v1, $a1
    v1 = *(uint8_t*)((v1) + 0xfcc);                             // 0x005ccf40: lbu $v1, 0xfcc($v1)
    v0 = v1 ^ v0;                                               // 0x005ccf44: xor $v0, $v1, $v0
    goto label_0x5ccfbc;                                        // 0x005ccf48: b 0x5ccfbc
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005ccf4c: sltu $v0, $zero, $v0
label_0x5ccf50:
    v1 = *(uint16_t*)((a0) + 2);                                // 0x005ccf50: lhu $v1, 2($a0)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005ccf54: lw $v0, 4($a0)
    v1 = v1 + a1;                                               // 0x005ccf58: addu $v1, $v1, $a1
    v1 = *(uint8_t*)((v1) + 0xfcc);                             // 0x005ccf5c: lbu $v1, 0xfcc($v1)
    goto label_0x5ccfbc;                                        // 0x005ccf60: b 0x5ccfbc
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005ccf64: slt $v0, $v1, $v0
label_0x5ccf68:
    v1 = *(uint16_t*)((a0) + 2);                                // 0x005ccf68: lhu $v1, 2($a0)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005ccf6c: lw $v0, 4($a0)
    v1 = v1 + a1;                                               // 0x005ccf70: addu $v1, $v1, $a1
    v1 = *(uint8_t*)((v1) + 0xfcc);                             // 0x005ccf74: lbu $v1, 0xfcc($v1)
    goto label_0x5ccfbc;                                        // 0x005ccf78: b 0x5ccfbc
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005ccf7c: slt $v0, $v0, $v1
label_0x5ccf80:
    v1 = *(uint16_t*)((a0) + 2);                                // 0x005ccf80: lhu $v1, 2($a0)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005ccf84: lw $v0, 4($a0)
    v1 = v1 + a1;                                               // 0x005ccf88: addu $v1, $v1, $a1
    v1 = *(uint8_t*)((v1) + 0xfcc);                             // 0x005ccf8c: lbu $v1, 0xfcc($v1)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005ccf90: slt $v0, $v0, $v1
    goto label_0x5ccfbc;                                        // 0x005ccf94: b 0x5ccfbc
    v0 = v0 ^ 1;                                                // 0x005ccf98: xori $v0, $v0, 1
label_0x5ccf9c:
    v1 = *(uint16_t*)((a0) + 2);                                // 0x005ccf9c: lhu $v1, 2($a0)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005ccfa0: lw $v0, 4($a0)
    v1 = v1 + a1;                                               // 0x005ccfa4: addu $v1, $v1, $a1
    v1 = *(uint8_t*)((v1) + 0xfcc);                             // 0x005ccfa8: lbu $v1, 0xfcc($v1)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005ccfac: slt $v0, $v1, $v0
    goto label_0x5ccfbc;                                        // 0x005ccfb0: b 0x5ccfbc
    v0 = v0 ^ 1;                                                // 0x005ccfb4: xori $v0, $v0, 1
label_0x5ccfb8:
    v0 = 0;                                                     // 0x005ccfb8: move $v0, $zero
label_0x5ccfbc:
    return;                                                     // 0x005ccfbc: jr $ra
}