void func_0068ba70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 == 0) goto label_0x68bb1c;                           // 0x0068ba70: beqz $a1, 0x68bb1c
    /* nop */                                                   // 0x0068ba74: nop 
    a0 = a0 & 0xff;                                             // 0x0068ba78: andi $a0, $a0, 0xff
    v1 = 0x39 << 16;                                            // 0x0068ba7c: lui $v1, 0x39
    a0 = a0 & 0x1f;                                             // 0x0068ba80: andi $a0, $a0, 0x1f
    v1 = 0x00396e10;  // v1 + 0x6e10                            // 0x0068ba84: addiu $v1, $v1, 0x6e10
    a0 = a0 << 6;                                               // 0x0068ba88: sll $a0, $a0, 6
    a3 = v1 + a0;                                               // 0x0068ba8c: addu $a3, $v1, $a0
    if (a3 == 0) goto label_0x68bb1c;                           // 0x0068ba90: beqz $a3, 0x68bb1c
    /* nop */                                                   // 0x0068ba94: nop 
    v1 = *(int8_t*)(a3);                                        // 0x0068ba98: lb $v1, 0($a3)
    if (v1 != 0) goto label_0x68baac;                           // 0x0068ba9c: bnez $v1, 0x68baac
    /* nop */                                                   // 0x0068baa0: nop 
    goto label_0x68bb1c;                                        // 0x0068baa4: b 0x68bb1c
    /* nop */                                                   // 0x0068baa8: nop 
label_0x68baac:
    v1 = *(uint16_t*)((a1) + 0x92);                             // 0x0068baac: lhu $v1, 0x92($a1)
    a0 = v1 + 0x2000;                                           // 0x0068bab0: addiu $a0, $v1, 0x2000
    if (a0 >= 0) goto label_0x68bac4;                           // 0x0068bab4: bgez $a0, 0x68bac4
    v1 = a0 >> 0xe;                                             // 0x0068bab8: sra $v1, $a0, 0xe
    v1 = a0 + 0x3fff;                                           // 0x0068babc: addiu $v1, $a0, 0x3fff
    v1 = v1 >> 0xe;                                             // 0x0068bac0: sra $v1, $v1, 0xe
label_0x68bac4:
    a0 = v1 & 3;                                                // 0x0068bac4: andi $a0, $v1, 3
    v1 = 1;                                                     // 0x0068bac8: addiu $v1, $zero, 1
    a2 = v1 << a0;                                              // 0x0068bacc: sllv $a2, $v1, $a0
    a0 = *(uint8_t*)((a3) + 0x18);                              // 0x0068bad0: lbu $a0, 0x18($a3)
    v1 = *(uint8_t*)((a3) + 0x27);                              // 0x0068bad4: lbu $v1, 0x27($a3)
    a0 = a2 & a0;                                               // 0x0068bad8: and $a0, $a2, $a0
    if (v1 == 0) goto label_0x68bafc;                           // 0x0068badc: beqz $v1, 0x68bafc
    a2 = a0 & 0xff;                                             // 0x0068bae0: andi $a2, $a0, 0xff
    a0 = *(uint8_t*)((a3) + 0x1b);                              // 0x0068bae4: lbu $a0, 0x1b($a3)
    if (a0 == 0) goto label_0x68bafc;                           // 0x0068bae8: beqz $a0, 0x68bafc
    /* nop */                                                   // 0x0068baec: nop 
    v1 = a2 & 0xff;                                             // 0x0068baf0: andi $v1, $a2, 0xff
    if (a0 != v1) goto label_0x68bb1c;                          // 0x0068baf4: bne $a0, $v1, 0x68bb1c
    /* nop */                                                   // 0x0068baf8: nop 
label_0x68bafc:
    *(uint8_t*)((a3) + 0x1b) = a2;                              // 0x0068bafc: sb $a2, 0x1b($a3)
    a0 = 1;                                                     // 0x0068bb00: addiu $a0, $zero, 1
    a1 = *(uint8_t*)((a1) + 3);                                 // 0x0068bb04: lbu $a1, 3($a1)
    v1 = *(uint8_t*)((a3) + 0x27);                              // 0x0068bb08: lbu $v1, 0x27($a3)
    a0 = a0 << a1;                                              // 0x0068bb0c: sllv $a0, $a0, $a1
    a0 = a0 & 0xff;                                             // 0x0068bb10: andi $a0, $a0, 0xff
    v1 = v1 | a0;                                               // 0x0068bb14: or $v1, $v1, $a0
    *(uint8_t*)((a3) + 0x27) = v1;                              // 0x0068bb18: sb $v1, 0x27($a3)
label_0x68bb1c:
    return;                                                     // 0x0068bb1c: jr $ra
}