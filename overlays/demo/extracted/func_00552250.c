/** @category game/ui @status complete @author caprado */
void func_00552250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = 0;                                                     // 0x00552250: move $t1, $zero
    a2 = -1;                                                    // 0x00552254: addiu $a2, $zero, -1
    a1 = 1;                                                     // 0x00552258: addiu $a1, $zero, 1
    v1 = t1 << 5;                                               // 0x0055225c: sll $v1, $t1, 5
label_0x552260:
    t0 = 0;                                                     // 0x00552260: move $t0, $zero
    a3 = a0 + v1;                                               // 0x00552264: addu $a3, $a0, $v1
label_0x552268:
    v1 = t0 << 2;                                               // 0x00552268: sll $v1, $t0, 2
    v1 = a3 + v1;                                               // 0x0055226c: addu $v1, $a3, $v1
    t0 = t0 + 1;                                                // 0x00552270: addiu $t0, $t0, 1
    *(uint32_t*)((v1) + 0x7914) = a2;                           // 0x00552274: sw $a2, 0x7914($v1)
    v1 = (t0 < 8) ? 1 : 0;                                      // 0x00552278: slti $v1, $t0, 8
    if (v1 != 0) goto label_0x552268;                           // 0x0055227c: bnez $v1, 0x552268
    /* nop */                                                   // 0x00552280: nop 
    v1 = t1 << 2;                                               // 0x00552284: sll $v1, $t1, 2
    v1 = a0 + v1;                                               // 0x00552288: addu $v1, $a0, $v1
    t1 = t1 + 1;                                                // 0x0055228c: addiu $t1, $t1, 1
    *(uint32_t*)((v1) + 0x7a14) = a1;                           // 0x00552290: sw $a1, 0x7a14($v1)
    v1 = (t1 < 8) ? 1 : 0;                                      // 0x00552294: slti $v1, $t1, 8
    if (v1 != 0) goto label_0x552260;                           // 0x00552298: bnez $v1, 0x552260
    v1 = t1 << 5;                                               // 0x0055229c: sll $v1, $t1, 5
    a1 = *(int8_t*)((a0) + 8);                                  // 0x005522a0: lb $a1, 8($a0)
    v1 = 0xa;                                                   // 0x005522a4: addiu $v1, $zero, 0xa
    if (a1 != v1) goto label_0x5522bc;                          // 0x005522a8: bne $a1, $v1, 0x5522bc
    t0 = 0;                                                     // 0x005522ac: move $t0, $zero
    v1 = *(int32_t*)((a0) + 0x759c);                            // 0x005522b0: lw $v1, 0x759c($a0)
    if (v1 == 0) goto label_0x552334;                           // 0x005522b4: beqz $v1, 0x552334
    /* nop */                                                   // 0x005522b8: nop 
label_0x5522bc:
    a2 = 0x31 << 16;                                            // 0x005522bc: lui $a2, 0x31
    a1 = 1;                                                     // 0x005522c0: addiu $a1, $zero, 1
    a2 = 0x00311d30;  // a2 + 0x1d30                            // 0x005522c4: addiu $a2, $a2, 0x1d30
    v1 = t0 << 5;                                               // 0x005522c8: sll $v1, $t0, 5
label_0x5522cc:
    t3 = 0;                                                     // 0x005522cc: move $t3, $zero
    t1 = a0 + v1;                                               // 0x005522d0: addu $t1, $a0, $v1
    t3 = t3 + 1;                                                // 0x005522d4: addiu $t3, $t3, 1
    *(uint32_t*)((t1) + 0x7914) = 0;                            // 0x005522d8: sw $zero, 0x7914($t1)
    v1 = a2 + t0;                                               // 0x005522dc: addu $v1, $a2, $t0
    t2 = *(uint8_t*)((v1) + 8);                                 // 0x005522e0: lbu $t2, 8($v1)
    a3 = 1;                                                     // 0x005522e4: addiu $a3, $zero, 1
    v1 = a3 + -1;                                               // 0x005522e8: addiu $v1, $a3, -1
label_0x5522ec:
    v1 = a1 << v1;                                              // 0x005522ec: sllv $v1, $a1, $v1
    v1 = t2 & v1;                                               // 0x005522f0: and $v1, $t2, $v1
    if (v1 == 0) goto label_0x552308;                           // 0x005522f4: beqz $v1, 0x552308
    v1 = t3 << 2;                                               // 0x005522f8: sll $v1, $t3, 2
    v1 = t1 + v1;                                               // 0x005522fc: addu $v1, $t1, $v1
    t3 = t3 + 1;                                                // 0x00552300: addiu $t3, $t3, 1
    *(uint32_t*)((v1) + 0x7914) = a3;                           // 0x00552304: sw $a3, 0x7914($v1)
label_0x552308:
    a3 = a3 + 1;                                                // 0x00552308: addiu $a3, $a3, 1
    v1 = (a3 < 8) ? 1 : 0;                                      // 0x0055230c: slti $v1, $a3, 8
    if (v1 != 0) goto label_0x5522ec;                           // 0x00552310: bnez $v1, 0x5522ec
    v1 = a3 + -1;                                               // 0x00552314: addiu $v1, $a3, -1
    v1 = t0 << 2;                                               // 0x00552318: sll $v1, $t0, 2
    v1 = a0 + v1;                                               // 0x0055231c: addu $v1, $a0, $v1
    t0 = t0 + 1;                                                // 0x00552320: addiu $t0, $t0, 1
    *(uint32_t*)((v1) + 0x7a14) = t3;                           // 0x00552324: sw $t3, 0x7a14($v1)
    v1 = (t0 < 8) ? 1 : 0;                                      // 0x00552328: slti $v1, $t0, 8
    if (v1 != 0) goto label_0x5522cc;                           // 0x0055232c: bnez $v1, 0x5522cc
    v1 = t0 << 5;                                               // 0x00552330: sll $v1, $t0, 5
label_0x552334:
    return;                                                     // 0x00552334: jr $ra
}