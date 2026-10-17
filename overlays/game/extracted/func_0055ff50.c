void func_0055ff50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055ff50: addiu $sp, $sp, -0x10
    a1 = a0;                                                    // 0x0055ff54: move $a1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x0055ff58: sd $ra, 0($sp)
    v1 = 3;                                                     // 0x0055ff5c: addiu $v1, $zero, 3
    t0 = *(int16_t*)((a0) + 4);                                 // 0x0055ff60: lh $t0, 4($a0)
    a2 = *(uint8_t*)((a1) + 6);                                 // 0x0055ff64: lbu $a2, 6($a1)
    a3 = t0 << 1;                                               // 0x0055ff68: sll $a3, $t0, 1
    a0 = 0x76 << 16;                                            // 0x0055ff6c: lui $a0, 0x76
    a3 = a3 + t0;                                               // 0x0055ff70: addu $a3, $a3, $t0
    a0 = 0x00760630;  // a0 + 0x630                             // 0x0055ff74: addiu $a0, $a0, 0x630
    a3 = a3 << 5;                                               // 0x0055ff78: sll $a3, $a3, 5
    if (a2 == v1) goto label_0x55ffe4;                          // 0x0055ff7c: beq $a2, $v1, 0x55ffe4
    a0 = a0 + a3;                                               // 0x0055ff80: addu $a0, $a0, $a3
    v1 = 2;                                                     // 0x0055ff84: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x55ffd4;                          // 0x0055ff88: beq $a2, $v1, 0x55ffd4
    a0 = 1;                                                     // 0x0055ff8c: addiu $a0, $zero, 1
    if (a2 == a0) goto label_0x55ffa8;                          // 0x0055ff90: beq $a2, $a0, 0x55ffa8
    /* nop */                                                   // 0x0055ff94: nop 
    if (a2 == 0) goto label_0x55fff8;                           // 0x0055ff98: beqz $a2, 0x55fff8
    /* nop */                                                   // 0x0055ff9c: nop 
    goto label_0x55fffc;                                        // 0x0055ffa0: b 0x55fffc
    ra = *(int64_t*)(sp);                                       // 0x0055ffa4: ld $ra, 0($sp)
label_0x55ffa8:
    v1 = *(uint8_t*)((a1) + 7);                                 // 0x0055ffa8: lbu $v1, 7($a1)
    if (v1 == a0) goto label_0x55ffbc;                          // 0x0055ffac: beq $v1, $a0, 0x55ffbc
    /* nop */                                                   // 0x0055ffb0: nop 
    goto label_0x55fff8;                                        // 0x0055ffb4: b 0x55fff8
    /* nop */                                                   // 0x0055ffb8: nop 
label_0x55ffbc:
    a0 = *(uint8_t*)((a1) + 9);                                 // 0x0055ffbc: lbu $a0, 9($a1)
    v1 = a0 << 4;                                               // 0x0055ffc0: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x0055ffc4: subu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x0055ffc8: sll $v1, $v1, 1
    goto label_0x55fff8;                                        // 0x0055ffcc: b 0x55fff8
    *(uint16_t*)((a1) + 0x12) = v1;                             // 0x0055ffd0: sh $v1, 0x12($a1)
label_0x55ffd4:
    *(uint16_t*)((a1) + 0x10) = 0;                              // 0x0055ffd4: sh $zero, 0x10($a1)
    v1 = 0x96;                                                  // 0x0055ffd8: addiu $v1, $zero, 0x96
    goto label_0x55fff8;                                        // 0x0055ffdc: b 0x55fff8
    *(uint16_t*)((a1) + 0x12) = v1;                             // 0x0055ffe0: sh $v1, 0x12($a1)
label_0x55ffe4:
    *(uint16_t*)((a1) + 0x10) = 0;                              // 0x0055ffe4: sh $zero, 0x10($a1)
    *(uint16_t*)((a1) + 0x12) = 0;                              // 0x0055ffe8: sh $zero, 0x12($a1)
    a2 = *(uint8_t*)((a1) + 7);                                 // 0x0055ffec: lbu $a2, 7($a1)
    func_005602d0();  // 5602d0                                 // 0x0055fff0: jal 0x5602d0
    a3 = 0;                                                     // 0x0055fff4: move $a3, $zero
label_0x55fff8:
    ra = *(int64_t*)(sp);                                       // 0x0055fff8: ld $ra, 0($sp)
label_0x55fffc:
    return;                                                     // 0x0055fffc: jr $ra
    sp = sp + 0x10;                                             // 0x00560000: addiu $sp, $sp, 0x10
}