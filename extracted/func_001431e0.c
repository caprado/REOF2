void func_001431e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t9 = ~(0 | 0);  // 128-bit                                  // 0x001431e0: pnor $t9, $zero, $zero
    /* MMI: psrlh $t9, $t9, 0xf */                              // 0x001431e4: psrlh $t9, $t9, 0xf
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x001431e8: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x001431ec: lw $a2, 0x18($a0)
    t6 = *(int32_t*)(a0);                                       // 0x001431f0: lw $t6, 0($a0)
    t5 = *(int32_t*)((a0) + 4);                                 // 0x001431f4: lw $t5, 4($a0)
    t8 = 1;                                                     // 0x001431f8: addiu $t8, $zero, 1
    t4 = -1;                                                    // 0x001431fc: addiu $t4, $zero, -1
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x00143200: lw $v1, 0x10($a0)
    v0 = v1 << 1;                                               // 0x00143204: sll $v0, $v1, 1
label_0x143208:
    a3 = *(int32_t*)((a0) + 8);                                 // 0x00143208: lw $a3, 8($a0)
    t3 = -1;                                                    // 0x0014320c: addiu $t3, $zero, -1
label_0x143210:
    t0 = *(int64_t*)(a1);                                       // 0x00143210: ld $t0, 0($a1)
    t1 = *(int64_t*)(a2);                                       // 0x00143214: ld $t1, 0($a2)
    t0 = (uint128_t)t1 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x00143218: pcpyld $t0, $t1, $t0
    sa = (t5 ^ 0) * 8;  // shift amount register                // 0x0014321c: mtsab $t5, 0
    /* MMI: qfsrv $t0, $t0, $t0 */                              // 0x00143220: qfsrv $t0, $t0, $t0
    /* MMI: pextlb $t1, $zero, $t0 */                           // 0x00143224: pextlb $t1, $zero, $t0
    a3 = a3 + -1;                                               // 0x00143228: addi $a3, $a3, -1
    a1 = a1 + v1;                                               // 0x0014322c: addu $a1, $a1, $v1
    a2 = a2 + v1;                                               // 0x00143230: addu $a2, $a2, $v1
    sa = (t8 ^ 0) * 8;  // shift amount register                // 0x00143234: mtsab $t8, 0
    /* MMI: qfsrv $t2, $zero, $t0 */                            // 0x00143238: qfsrv $t2, $zero, $t0
    /* MMI: pextlb $t0, $zero, $t2 */                           // 0x0014323c: pextlb $t0, $zero, $t2
    /* MMI: paddh $t2, $t1, $t0 */                              // 0x00143240: paddh $t2, $t1, $t0
    /* MMI: paddh $t2, $t2, $t9 */                              // 0x00143244: paddh $t2, $t2, $t9
    /* MMI: psrlh $t2, $t2, 1 */                                // 0x00143248: psrlh $t2, $t2, 1
    *(vec128_t*)(t6) = t2;                                      // 0x0014324c: sq $t2, 0($t6)
    if (a3 > 0) goto label_0x143210;                            // 0x00143250: bgtz $a3, 0x143210
    t6 = t6 + v0;                                               // 0x00143254: addu $t6, $t6, $v0
    a1 = a1 + 0x140;                                            // 0x00143258: addiu $a1, $a1, 0x140
    a2 = a2 + 0x140;                                            // 0x0014325c: addiu $a2, $a2, 0x140
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x00143260: lw $a3, 0xc($a0)
    t2 = t3 & a3;                                               // 0x00143264: and $t2, $t3, $a3
    if (t2 != 0) goto label_0x143210;                           // 0x00143268: bnez $t2, 0x143210
    t3 = 0;                                                     // 0x0014326c: move $t3, $zero
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x00143270: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x00143274: lw $a2, 0x18($a0)
    t6 = *(int32_t*)(a0);                                       // 0x00143278: lw $t6, 0($a0)
    a1 = a1 + 0x40;                                             // 0x0014327c: addiu $a1, $a1, 0x40
    a2 = a2 + 0x40;                                             // 0x00143280: addiu $a2, $a2, 0x40
    t6 = t6 + 0x80;                                             // 0x00143284: addiu $t6, $t6, 0x80
    if (t4 != 0) goto label_0x143208;                           // 0x00143288: bnez $t4, 0x143208
    t4 = 0;                                                     // 0x0014328c: move $t4, $zero
    return;                                                     // 0x00143290: jr $ra
}