void func_0057e3b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 != 0) goto label_0x57e3c0;                           // 0x0057e3b0: bnez $a0, 0x57e3c0
    v0 = 0;                                                     // 0x0057e3b4: move $v0, $zero
    goto label_0x57e420;                                        // 0x0057e3b8: b 0x57e420
    /* nop */                                                   // 0x0057e3bc: nop 
label_0x57e3c0:
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x0057e3c0: lw $v0, 0xcb0($a0)
    v0 = v0 & 0x80;                                             // 0x0057e3c4: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x57e3d8;                           // 0x0057e3c8: beqz $v0, 0x57e3d8
    a2 = (int64_t)a1 << 0x38;                                   // 0x0057e3cc: dsll32 $a2, $a1, 0x18
    goto label_0x57e420;                                        // 0x0057e3d0: b 0x57e420
    v0 = *(uint16_t*)((a0) + 0xbf4);                            // 0x0057e3d4: lhu $v0, 0xbf4($a0)
label_0x57e3d8:
    v1 = *(uint8_t*)((a0) + 6);                                 // 0x0057e3d8: lbu $v1, 6($a0)
    a2 = (int64_t)a2 >> 0x38;                                   // 0x0057e3dc: dsra32 $a2, $a2, 0x18
    a1 = 0x38 << 16;                                            // 0x0057e3e0: lui $a1, 0x38
    v0 = a2 << 2;                                               // 0x0057e3e4: sll $v0, $a2, 2
    a1 = 0x00385c74;  // a1 + 0x5c74                            // 0x0057e3e8: addiu $a1, $a1, 0x5c74
    a2 = v0 + a2;                                               // 0x0057e3ec: addu $a2, $v0, $a2
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x0057e3f0: lh $v0, 0x92($a0)
    v1 = v1 << 3;                                               // 0x0057e3f4: sll $v1, $v1, 3
    a0 = a2 << 2;                                               // 0x0057e3f8: sll $a0, $a2, 2
    a0 = a2 + a0;                                               // 0x0057e3fc: addu $a0, $a2, $a0
    a0 = a0 << 4;                                               // 0x0057e400: sll $a0, $a0, 4
    a0 = a1 + a0;                                               // 0x0057e404: addu $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x0057e408: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x0057e40c: lhu $v1, 0($v1)
    v1 = v1 + 0x7fff;                                           // 0x0057e410: addiu $v1, $v1, 0x7fff
    v1 = v1 + 1;                                                // 0x0057e414: addiu $v1, $v1, 1
    v0 = v1 - v0;                                               // 0x0057e418: subu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x0057e41c: andi $v0, $v0, 0xffff
label_0x57e420:
    return;                                                     // 0x0057e420: jr $ra
}