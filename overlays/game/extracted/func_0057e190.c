void func_0057e190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 != 0) goto label_0x57e1a0;                           // 0x0057e190: bnez $a0, 0x57e1a0
    v0 = 0;                                                     // 0x0057e194: move $v0, $zero
    goto label_0x57e1f4;                                        // 0x0057e198: b 0x57e1f4
    /* nop */                                                   // 0x0057e19c: nop 
label_0x57e1a0:
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x0057e1a0: lw $v0, 0xcb0($a0)
    v0 = v0 & 0x10;                                             // 0x0057e1a4: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x57e1b8;                           // 0x0057e1a8: beqz $v0, 0x57e1b8
    v0 = 0;                                                     // 0x0057e1ac: move $v0, $zero
    goto label_0x57e1f4;                                        // 0x0057e1b0: b 0x57e1f4
    /* nop */                                                   // 0x0057e1b4: nop 
label_0x57e1b8:
    v0 = *(uint8_t*)((a0) + 6);                                 // 0x0057e1b8: lbu $v0, 6($a0)
    v1 = (int64_t)a1 << 0x38;                                   // 0x0057e1bc: dsll32 $v1, $a1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0057e1c0: dsra32 $v1, $v1, 0x18
    a1 = v1 & 3;                                                // 0x0057e1c4: andi $a1, $v1, 3
    v1 = 0x38 << 16;                                            // 0x0057e1c8: lui $v1, 0x38
    v1 = 0x00386c16;  // v1 + 0x6c16                            // 0x0057e1cc: addiu $v1, $v1, 0x6c16
    a0 = a1 << 2;                                               // 0x0057e1d0: sll $a0, $a1, 2
    v0 = v0 << 3;                                               // 0x0057e1d4: sll $v0, $v0, 3
    a1 = a0 + a1;                                               // 0x0057e1d8: addu $a1, $a0, $a1
    a0 = a1 << 2;                                               // 0x0057e1dc: sll $a0, $a1, 2
    a0 = a1 + a0;                                               // 0x0057e1e0: addu $a0, $a1, $a0
    a0 = a0 << 4;                                               // 0x0057e1e4: sll $a0, $a0, 4
    v1 = v1 + a0;                                               // 0x0057e1e8: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x0057e1ec: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0057e1f0: lbu $v0, 0($v0)
label_0x57e1f4:
    return;                                                     // 0x0057e1f4: jr $ra
}