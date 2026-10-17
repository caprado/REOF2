void func_00673d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = *(int32_t*)((a0) + 8);                                 // 0x00673d20: lw $t0, 8($a0)
    at = 0x49 << 16;                                            // 0x00673d24: lui $at, 0x49
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x00673d28: lw $a3, 0xc($a0)
    t1 = 0x76 << 16;                                            // 0x00673d2c: lui $t1, 0x76
    a2 = *(int32_t*)((a0) + 0x10);                              // 0x00673d30: lw $a2, 0x10($a0)
    t1 = 0x00760630;  // t1 + 0x630                             // 0x00673d34: addiu $t1, $t1, 0x630
    t3 = *(uint16_t*)((a0) + 0x14);                             // 0x00673d38: lhu $t3, 0x14($a0)
    a1 = *(uint8_t*)(a0);                                       // 0x00673d3c: lbu $a1, 0($a0)
    v1 = g_0049135e;  // Global at 0x0049135e                   // 0x00673d40: lbu $v1, 0x135e($at)
    a0 = *(uint8_t*)((a0) + 4);                                 // 0x00673d44: lbu $a0, 4($a0)
    goto label_0x673d90;                                        // 0x00673d48: b 0x673d90
    t2 = 0;                                                     // 0x00673d4c: move $t2, $zero
label_0x673d50:
    v0 = *(uint8_t*)((t1) + 4);                                 // 0x00673d50: lbu $v0, 4($t1)
    if (v0 != a1) goto label_0x673d84;                          // 0x00673d54: bne $v0, $a1, 0x673d84
    v0 = t2 + 1;                                                // 0x00673d58: addiu $v0, $t2, 1
    v0 = *(uint8_t*)((t1) + 0x2d);                              // 0x00673d5c: lbu $v0, 0x2d($t1)
    if (v0 != a0) goto label_0x673d80;                          // 0x00673d60: bne $v0, $a0, 0x673d80
    /* nop */                                                   // 0x00673d64: nop 
    *(uint32_t*)((t1) + 0x10) = t0;                             // 0x00673d68: sw $t0, 0x10($t1)
    v0 = t3 & 0xffff;                                           // 0x00673d6c: andi $v0, $t3, 0xffff
    *(uint32_t*)((t1) + 0x14) = a3;                             // 0x00673d70: sw $a3, 0x14($t1)
    *(uint32_t*)((t1) + 0x18) = a2;                             // 0x00673d74: sw $a2, 0x18($t1)
    goto label_0x673da4;                                        // 0x00673d78: b 0x673da4
    *(uint32_t*)((t1) + 0xc) = v0;                              // 0x00673d7c: sw $v0, 0xc($t1)
label_0x673d80:
    v0 = t2 + 1;                                                // 0x00673d80: addiu $v0, $t2, 1
label_0x673d84:
    t1 = t1 + 0x60;                                             // 0x00673d84: addiu $t1, $t1, 0x60
    t2 = (int64_t)v0 << 0x30;                                   // 0x00673d88: dsll32 $t2, $v0, 0x10
    t2 = (int64_t)t2 >> 0x30;                                   // 0x00673d8c: dsra32 $t2, $t2, 0x10
label_0x673d90:
    v0 = (int64_t)t2 << 0x30;                                   // 0x00673d90: dsll32 $v0, $t2, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00673d94: dsra32 $v0, $v0, 0x10
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x00673d98: slt $v0, $v0, $v1
    if (v0 != 0) goto label_0x673d50;                           // 0x00673d9c: bnez $v0, 0x673d50
    /* nop */                                                   // 0x00673da0: nop 
label_0x673da4:
    return;                                                     // 0x00673da4: jr $ra
    v0 = 0;                                                     // 0x00673da8: move $v0, $zero
}