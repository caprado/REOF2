void func_007d3560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = (a0 < 4) ? 1 : 0;                                      // 0x007d3560: slti $at, $a0, 4
    if (at != 0) goto label_0x7d3574;                           // 0x007d3564: bnez $at, 0x7d3574
    at = 0x31 << 16;                                            // 0x007d3568: lui $at, 0x31
    goto label_0x7d35cc;                                        // 0x007d356c: b 0x7d35cc
    v0 = 0;                                                     // 0x007d3570: move $v0, $zero
label_0x7d3574:
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x007d3574: lhu $v1, 0x37bc($at)
    v0 = (v1 < 0x80) ? 1 : 0;                                   // 0x007d3578: slti $v0, $v1, 0x80
    if (v0 != 0) goto label_0x7d358c;                           // 0x007d357c: bnez $v0, 0x7d358c
    v0 = 0x7d << 16;                                            // 0x007d3580: lui $v0, 0x7d
    goto label_0x7d35cc;                                        // 0x007d3584: b 0x7d35cc
    v0 = 0;                                                     // 0x007d3588: move $v0, $zero
label_0x7d358c:
    v1 = v1 << 2;                                               // 0x007d358c: sll $v1, $v1, 2
    v0 = 0x007d7a90;  // v0 + 0x7a90                            // 0x007d3590: addiu $v0, $v0, 0x7a90
    a0 = a0 & 0xff;                                             // 0x007d3594: andi $a0, $a0, 0xff
    a1 = 0;                                                     // 0x007d3598: move $a1, $zero
    goto label_0x7d35c0;                                        // 0x007d359c: b 0x7d35c0
    v1 = v0 + v1;                                               // 0x007d35a0: addu $v1, $v0, $v1
label_0x7d35a4:
    v0 = *(uint8_t*)(v1);                                       // 0x007d35a4: lbu $v0, 0($v1)
    if (v0 != a0) goto label_0x7d35b8;                          // 0x007d35a8: bne $v0, $a0, 0x7d35b8
    v0 = 1;                                                     // 0x007d35ac: addiu $v0, $zero, 1
    goto label_0x7d35cc;                                        // 0x007d35b0: b 0x7d35cc
    /* nop */                                                   // 0x007d35b4: nop 
label_0x7d35b8:
    a1 = a1 + 1;                                                // 0x007d35b8: addiu $a1, $a1, 1
    v1 = v1 + 1;                                                // 0x007d35bc: addiu $v1, $v1, 1
label_0x7d35c0:
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x007d35c0: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x7d35a4;                           // 0x007d35c4: bnez $v0, 0x7d35a4
    v0 = 0;                                                     // 0x007d35c8: move $v0, $zero
label_0x7d35cc:
    return;                                                     // 0x007d35cc: jr $ra
}