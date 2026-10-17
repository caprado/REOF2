void func_0068af40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = (int64_t)a1 << 0x38;                                   // 0x0068af40: dsll32 $a3, $a1, 0x18
    v1 = (int64_t)a0 << 0x38;                                   // 0x0068af44: dsll32 $v1, $a0, 0x18
    a3 = (int64_t)a3 >> 0x38;                                   // 0x0068af48: dsra32 $a3, $a3, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0068af4c: dsra32 $v1, $v1, 0x18
    if (v1 == a3) goto label_0x68b00c;                          // 0x0068af50: beq $v1, $a3, 0x68b00c
    /* nop */                                                   // 0x0068af54: nop 
    if (v1 < 0) goto label_0x68afb0;                            // 0x0068af58: bltz $v1, 0x68afb0
    /* nop */                                                   // 0x0068af5c: nop 
    a0 = v1 & 0x1f;                                             // 0x0068af60: andi $a0, $v1, 0x1f
    v1 = 0x39 << 16;                                            // 0x0068af64: lui $v1, 0x39
    a0 = a0 << 6;                                               // 0x0068af68: sll $a0, $a0, 6
    v1 = 0x00396e10;  // v1 + 0x6e10                            // 0x0068af6c: addiu $v1, $v1, 0x6e10
    t0 = v1 + a0;                                               // 0x0068af70: addu $t0, $v1, $a0
    if (t0 == 0) goto label_0x68b00c;                           // 0x0068af74: beqz $t0, 0x68b00c
    /* nop */                                                   // 0x0068af78: nop 
    v1 = *(int8_t*)(t0);                                        // 0x0068af7c: lb $v1, 0($t0)
    if (v1 != 0) goto label_0x68af94;                           // 0x0068af80: bnez $v1, 0x68af94
    v1 = a2 & 0xff;                                             // 0x0068af84: andi $v1, $a2, 0xff
    goto label_0x68b00c;                                        // 0x0068af88: b 0x68b00c
    /* nop */                                                   // 0x0068af8c: nop 
    v1 = a2 & 0xff;                                             // 0x0068af90: andi $v1, $a2, 0xff
label_0x68af94:
    a0 = 1;                                                     // 0x0068af94: addiu $a0, $zero, 1
    a1 = v1 & 3;                                                // 0x0068af98: andi $a1, $v1, 3
    v1 = *(uint8_t*)((t0) + 0x19);                              // 0x0068af9c: lbu $v1, 0x19($t0)
    a0 = a0 << a1;                                              // 0x0068afa0: sllv $a0, $a0, $a1
    a0 = a0 & 0xff;                                             // 0x0068afa4: andi $a0, $a0, 0xff
    v1 = v1 | a0;                                               // 0x0068afa8: or $v1, $v1, $a0
    *(uint8_t*)((t0) + 0x19) = v1;                              // 0x0068afac: sb $v1, 0x19($t0)
label_0x68afb0:
    if (a3 < 0) goto label_0x68b00c;                            // 0x0068afb0: bltz $a3, 0x68b00c
    /* nop */                                                   // 0x0068afb4: nop 
    a0 = a3 & 0x1f;                                             // 0x0068afb8: andi $a0, $a3, 0x1f
    v1 = 0x39 << 16;                                            // 0x0068afbc: lui $v1, 0x39
    v1 = 0x00396e10;  // v1 + 0x6e10                            // 0x0068afc0: addiu $v1, $v1, 0x6e10
    a0 = a0 << 6;                                               // 0x0068afc4: sll $a0, $a0, 6
    a3 = v1 + a0;                                               // 0x0068afc8: addu $a3, $v1, $a0
    if (a3 == 0) goto label_0x68b00c;                           // 0x0068afcc: beqz $a3, 0x68b00c
    /* nop */                                                   // 0x0068afd0: nop 
    v1 = *(int8_t*)(a3);                                        // 0x0068afd4: lb $v1, 0($a3)
    if (v1 != 0) goto label_0x68afec;                           // 0x0068afd8: bnez $v1, 0x68afec
    v1 = a2 & 0xff;                                             // 0x0068afdc: andi $v1, $a2, 0xff
    goto label_0x68b00c;                                        // 0x0068afe0: b 0x68b00c
    /* nop */                                                   // 0x0068afe4: nop 
    v1 = a2 & 0xff;                                             // 0x0068afe8: andi $v1, $a2, 0xff
label_0x68afec:
    a0 = 1;                                                     // 0x0068afec: addiu $a0, $zero, 1
    a1 = v1 & 3;                                                // 0x0068aff0: andi $a1, $v1, 3
    v1 = *(uint8_t*)((a3) + 0x19);                              // 0x0068aff4: lbu $v1, 0x19($a3)
    a0 = a0 << a1;                                              // 0x0068aff8: sllv $a0, $a0, $a1
    a0 = ~(a0 | 0);                                             // 0x0068affc: nor $a0, $a0, $zero
    a0 = a0 & 0xff;                                             // 0x0068b000: andi $a0, $a0, 0xff
    v1 = v1 & a0;                                               // 0x0068b004: and $v1, $v1, $a0
    *(uint8_t*)((a3) + 0x19) = v1;                              // 0x0068b008: sb $v1, 0x19($a3)
label_0x68b00c:
    return;                                                     // 0x0068b00c: jr $ra
}