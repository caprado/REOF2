void func_0068bce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x68bcf4;                           // 0x0068bce0: beqz $a0, 0x68bcf4
    t0 = 0;                                                     // 0x0068bce4: move $t0, $zero
    v0 = *(int8_t*)(a0);                                        // 0x0068bce8: lb $v0, 0($a0)
    if (v0 != 0) goto label_0x68bcfc;                           // 0x0068bcec: bnez $v0, 0x68bcfc
    /* nop */                                                   // 0x0068bcf0: nop 
label_0x68bcf4:
    goto label_0x68bd78;                                        // 0x0068bcf4: b 0x68bd78
    v0 = 0;                                                     // 0x0068bcf8: move $v0, $zero
label_0x68bcfc:
    a2 = *(uint8_t*)((a0) + 0x27);                              // 0x0068bcfc: lbu $a2, 0x27($a0)
    v0 = (int64_t)a1 << 0x38;                                   // 0x0068bd00: dsll32 $v0, $a1, 0x18
    a3 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0068bd04: lw $a3, -0x6124($gp)
    v1 = 0x48 << 16;                                            // 0x0068bd08: lui $v1, 0x48
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0068bd0c: dsra32 $v0, $v0, 0x18
    a1 = 1;                                                     // 0x0068bd10: addiu $a1, $zero, 1
    v0 = a1 << v0;                                              // 0x0068bd14: sllv $v0, $a1, $v0
    t1 = 0;                                                     // 0x0068bd18: move $t1, $zero
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x0068bd1c: addiu $v1, $v1, -0x42d0
    goto label_0x68bd60;                                        // 0x0068bd20: b 0x68bd60
    a2 = a2 | v0;                                               // 0x0068bd24: or $a2, $a2, $v0
label_0x68bd28:
    v0 = a2 & v0;                                               // 0x0068bd28: and $v0, $a2, $v0
    if (v0 == 0) goto label_0x68bd5c;                           // 0x0068bd2c: beqz $v0, 0x68bd5c
    v0 = t1 << 4;                                               // 0x0068bd30: sll $v0, $t1, 4
    v0 = v0 + t1;                                               // 0x0068bd34: addu $v0, $v0, $t1
    v0 = v0 << 8;                                               // 0x0068bd38: sll $v0, $v0, 8
    v0 = v1 + v0;                                               // 0x0068bd3c: addu $v0, $v1, $v0
    v0 = *(uint8_t*)((v0) + 0xbb0);                             // 0x0068bd40: lbu $v0, 0xbb0($v0)
    if (v0 != a1) goto label_0x68bd54;                          // 0x0068bd44: bne $v0, $a1, 0x68bd54
    /* nop */                                                   // 0x0068bd48: nop 
    goto label_0x68bd58;                                        // 0x0068bd4c: b 0x68bd58
    v0 = 2;                                                     // 0x0068bd50: addiu $v0, $zero, 2
label_0x68bd54:
    v0 = a1;                                                    // 0x0068bd54: move $v0, $a1
label_0x68bd58:
    t0 = t0 + v0;                                               // 0x0068bd58: addu $t0, $t0, $v0
label_0x68bd5c:
    t1 = t1 + 1;                                                // 0x0068bd5c: addiu $t1, $t1, 1
label_0x68bd60:
    v0 = (t1 < a3) ? 1 : 0;                                     // 0x0068bd60: slt $v0, $t1, $a3
    if (v0 != 0) goto label_0x68bd28;                           // 0x0068bd64: bnez $v0, 0x68bd28
    v0 = a1 << t1;                                              // 0x0068bd68: sllv $v0, $a1, $t1
    v0 = *(int8_t*)((a0) + 0x25);                               // 0x0068bd6c: lb $v0, 0x25($a0)
    v0 = (t0 < v0) ? 1 : 0;                                     // 0x0068bd70: slt $v0, $t0, $v0
    v0 = v0 ^ 1;                                                // 0x0068bd74: xori $v0, $v0, 1
label_0x68bd78:
    return;                                                     // 0x0068bd78: jr $ra
}