void func_0068bc10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 0xff;                                             // 0x0068bc10: andi $v0, $a0, 0xff
    t1 = 0;                                                     // 0x0068bc14: move $t1, $zero
    v0 = v0 & 0x1f;                                             // 0x0068bc18: andi $v0, $v0, 0x1f
    v1 = v0 << 6;                                               // 0x0068bc1c: sll $v1, $v0, 6
    v0 = 0x39 << 16;                                            // 0x0068bc20: lui $v0, 0x39
    v0 = 0x00396e10;  // v0 + 0x6e10                            // 0x0068bc24: addiu $v0, $v0, 0x6e10
    a3 = v0 + v1;                                               // 0x0068bc28: addu $a3, $v0, $v1
    v0 = *(int8_t*)(a3);                                        // 0x0068bc2c: lb $v0, 0($a3)
    if (v0 != 0) goto label_0x68bc40;                           // 0x0068bc30: bnez $v0, 0x68bc40
    t0 = 0;                                                     // 0x0068bc34: move $t0, $zero
    goto label_0x68bcd0;                                        // 0x0068bc38: b 0x68bcd0
    v0 = 0;                                                     // 0x0068bc3c: move $v0, $zero
label_0x68bc40:
    a2 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0068bc40: lw $a2, -0x6124($gp)
    v1 = 0x48 << 16;                                            // 0x0068bc44: lui $v1, 0x48
    t2 = 0;                                                     // 0x0068bc48: move $t2, $zero
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x0068bc4c: addiu $v1, $v1, -0x42d0
    goto label_0x68bc98;                                        // 0x0068bc50: b 0x68bc98
    a0 = 1;                                                     // 0x0068bc54: addiu $a0, $zero, 1
label_0x68bc58:
    a1 = *(uint8_t*)((a3) + 0x27);                              // 0x0068bc58: lbu $a1, 0x27($a3)
    v0 = a0 << t2;                                              // 0x0068bc5c: sllv $v0, $a0, $t2
    v0 = a1 & v0;                                               // 0x0068bc60: and $v0, $a1, $v0
    if (v0 == 0) goto label_0x68bc94;                           // 0x0068bc64: beqz $v0, 0x68bc94
    v0 = t2 << 4;                                               // 0x0068bc68: sll $v0, $t2, 4
    v0 = v0 + t2;                                               // 0x0068bc6c: addu $v0, $v0, $t2
    v0 = v0 << 8;                                               // 0x0068bc70: sll $v0, $v0, 8
    v0 = v1 + v0;                                               // 0x0068bc74: addu $v0, $v1, $v0
    v0 = *(uint8_t*)((v0) + 0xbb0);                             // 0x0068bc78: lbu $v0, 0xbb0($v0)
    if (v0 != a0) goto label_0x68bc8c;                          // 0x0068bc7c: bne $v0, $a0, 0x68bc8c
    t1 = t1 + 1;                                                // 0x0068bc80: addiu $t1, $t1, 1
    goto label_0x68bc90;                                        // 0x0068bc84: b 0x68bc90
    v0 = 2;                                                     // 0x0068bc88: addiu $v0, $zero, 2
label_0x68bc8c:
    v0 = a0;                                                    // 0x0068bc8c: move $v0, $a0
label_0x68bc90:
    t0 = t0 + v0;                                               // 0x0068bc90: addu $t0, $t0, $v0
label_0x68bc94:
    t2 = t2 + 1;                                                // 0x0068bc94: addiu $t2, $t2, 1
label_0x68bc98:
    v0 = ((unsigned)t2 < (unsigned)a2) ? 1 : 0;                 // 0x0068bc98: sltu $v0, $t2, $a2
    if (v0 != 0) goto label_0x68bc58;                           // 0x0068bc9c: bnez $v0, 0x68bc58
    /* nop */                                                   // 0x0068bca0: nop 
    v0 = *(int8_t*)((a3) + 0x25);                               // 0x0068bca4: lb $v0, 0x25($a3)
    v0 = (t0 < v0) ? 1 : 0;                                     // 0x0068bca8: slt $v0, $t0, $v0
    if (v0 != 0) goto label_0x68bcd0;                           // 0x0068bcac: bnez $v0, 0x68bcd0
    v0 = 0;                                                     // 0x0068bcb0: move $v0, $zero
    v0 = *(int8_t*)((a3) + 0x26);                               // 0x0068bcb4: lb $v0, 0x26($a3)
    at = (v0 < t1) ? 1 : 0;                                     // 0x0068bcb8: slt $at, $v0, $t1
    if (at != 0) goto label_0x68bccc;                           // 0x0068bcbc: bnez $at, 0x68bccc
    v0 = 1;                                                     // 0x0068bcc0: addiu $v0, $zero, 1
    goto label_0x68bcd0;                                        // 0x0068bcc4: b 0x68bcd0
    /* nop */                                                   // 0x0068bcc8: nop 
label_0x68bccc:
    v0 = 0;                                                     // 0x0068bccc: move $v0, $zero
label_0x68bcd0:
    return;                                                     // 0x0068bcd0: jr $ra
}