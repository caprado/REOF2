void func_00345610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x3b << 16;                                            // 0x00345610: lui $at, 0x3b
    a3 = (int64_t)a1 << 0x30;                                   // 0x00345614: dsll32 $a3, $a1, 0x10
    a2 = g_003adf60;  // Global at 0x003adf60                   // 0x00345618: lh $a2, -0x20a0($at)
    v1 = 0x3a << 16;                                            // 0x0034561c: lui $v1, 0x3a
    a3 = (int64_t)a3 >> 0x30;                                   // 0x00345620: dsra32 $a3, $a3, 0x10
    t0 = 0;                                                     // 0x00345624: move $t0, $zero
    goto label_0x3456f4;                                        // 0x00345628: b 0x3456f4
    v1 = 0x0039b740;  // v1 + -0x48c0                           // 0x0034562c: addiu $v1, $v1, -0x48c0
label_0x345630:
    at = 1 << 16;                                               // 0x00345630: lui $at, 1
    v0 = v1 + a1;                                               // 0x00345634: addu $v0, $v1, $a1
    at = v0 + at;                                               // 0x00345638: addu $at, $v0, $at
    v0 = *(int16_t*)((at) + 0x28e4);                            // 0x0034563c: lh $v0, 0x28e4($at)
    if (a3 != v0) goto label_0x3456f0;                          // 0x00345640: bne $a3, $v0, 0x3456f0
    v0 = 0x3b << 16;                                            // 0x00345644: lui $v0, 0x3b
    t1 = 0x3a << 16;                                            // 0x00345648: lui $t1, 0x3a
    v0 = 0x003ae026;  // v0 + -0x1fda                           // 0x0034564c: addiu $v0, $v0, -0x1fda
    v1 = 0;                                                     // 0x00345650: move $v1, $zero
    v0 = v0 + a1;                                               // 0x00345654: addu $v0, $v0, $a1
    t2 = 1;                                                     // 0x00345658: addiu $t2, $zero, 1
    v0 = *(int8_t*)(v0);                                        // 0x0034565c: lb $v0, 0($v0)
    t1 = 0x0039b740;  // t1 + -0x48c0                           // 0x00345660: addiu $t1, $t1, -0x48c0
    goto label_0x3456c4;                                        // 0x00345664: b 0x3456c4
    *(uint16_t*)((a0) + 0x242) = v0;                            // 0x00345668: sh $v0, 0x242($a0)
label_0x34566c:
    v0 = a0 + v1;                                               // 0x0034566c: addu $v0, $a0, $v1
    t0 = v1 << 6;                                               // 0x00345670: sll $t0, $v1, 6
    *(uint8_t*)((v0) + 0x30) = t2;                              // 0x00345674: sb $t2, 0x30($v0)
    a2 = 8;                                                     // 0x00345678: addiu $a2, $zero, 8
    a1 = *(int16_t*)((a0) + 0x242);                             // 0x0034567c: lh $a1, 0x242($a0)
    v0 = a0 + t0;                                               // 0x00345680: addu $v0, $a0, $t0
    a3 = v0 + 0x40;                                             // 0x00345684: addiu $a3, $v0, 0x40
    v0 = a1 << 1;                                               // 0x00345688: sll $v0, $a1, 1
    v0 = v0 + a1;                                               // 0x0034568c: addu $v0, $v0, $a1
    v0 = v0 << 7;                                               // 0x00345690: sll $v0, $v0, 7
    v0 = t1 + v0;                                               // 0x00345694: addu $v0, $t1, $v0
    v0 = t0 + v0;                                               // 0x00345698: addu $v0, $t0, $v0
    t0 = v0 + 0x820;                                            // 0x0034569c: addiu $t0, $v0, 0x820
label_0x3456a0:
    a1 = *(int32_t*)(t0);                                       // 0x003456a0: lw $a1, 0($t0)
    a2 = a2 + -1;                                               // 0x003456a4: addiu $a2, $a2, -1
    v0 = *(int32_t*)((t0) + 4);                                 // 0x003456a8: lw $v0, 4($t0)
    *(uint32_t*)(a3) = a1;                                      // 0x003456ac: sw $a1, 0($a3)
    t0 = t0 + 8;                                                // 0x003456b0: addiu $t0, $t0, 8
    *(uint32_t*)((a3) + 4) = v0;                                // 0x003456b4: sw $v0, 4($a3)
    if (a2 > 0) goto label_0x3456a0;                            // 0x003456b8: bgtz $a2, 0x3456a0
    a3 = a3 + 8;                                                // 0x003456bc: addiu $a3, $a3, 8
    v1 = v1 + 1;                                                // 0x003456c0: addiu $v1, $v1, 1
label_0x3456c4:
    v0 = *(int16_t*)((a0) + 0x242);                             // 0x003456c4: lh $v0, 0x242($a0)
    at = 1 << 16;                                               // 0x003456c8: lui $at, 1
    a1 = v0 << 1;                                               // 0x003456cc: sll $a1, $v0, 1
    a1 = t1 + a1;                                               // 0x003456d0: addu $a1, $t1, $a1
    at = a1 + at;                                               // 0x003456d4: addu $at, $a1, $at
    a1 = *(int16_t*)((at) + 0x2824);                            // 0x003456d8: lh $a1, 0x2824($at)
    a1 = (v1 < a1) ? 1 : 0;                                     // 0x003456dc: slt $a1, $v1, $a1
    if (a1 != 0) goto label_0x34566c;                           // 0x003456e0: bnez $a1, 0x34566c
    /* nop */                                                   // 0x003456e4: nop 
    goto label_0x345704;                                        // 0x003456e8: b 0x345704
    /* nop */                                                   // 0x003456ec: nop 
label_0x3456f0:
    t0 = t0 + 1;                                                // 0x003456f0: addiu $t0, $t0, 1
label_0x3456f4:
    v0 = (t0 < a2) ? 1 : 0;                                     // 0x003456f4: slt $v0, $t0, $a2
    if (v0 != 0) goto label_0x345630;                           // 0x003456f8: bnez $v0, 0x345630
    a1 = t0 << 2;                                               // 0x003456fc: sll $a1, $t0, 2
    v0 = -1;                                                    // 0x00345700: addiu $v0, $zero, -1
label_0x345704:
    return;                                                     // 0x00345704: jr $ra
}