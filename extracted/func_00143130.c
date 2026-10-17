void func_00143130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t9 = ~(0 | 0);  // 128-bit                                  // 0x00143130: pnor $t9, $zero, $zero
    /* MMI: psrlh $t9, $t9, 0xf */                              // 0x00143134: psrlh $t9, $t9, 0xf
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x00143138: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x0014313c: lw $a2, 0x18($a0)
    a3 = *(int32_t*)((a0) + 8);                                 // 0x00143140: lw $a3, 8($a0)
    t6 = *(int32_t*)(a0);                                       // 0x00143144: lw $t6, 0($a0)
    t5 = *(int32_t*)((a0) + 4);                                 // 0x00143148: lw $t5, 4($a0)
    t8 = 1;                                                     // 0x0014314c: addiu $t8, $zero, 1
    t1 = *(int32_t*)((a0) + 0x10);                              // 0x00143150: lw $t1, 0x10($a0)
    t0 = t1 << 1;                                               // 0x00143154: sll $t0, $t1, 1
    t3 = -1;                                                    // 0x00143158: addiu $t3, $zero, -1
label_0x14315c:
    t2 = *(vec128_t*)(a1);                                      // 0x0014315c: lq $t2, 0($a1)
    t7 = *(vec128_t*)(a2);                                      // 0x00143160: lq $t7, 0($a2)
    sa = (t5 ^ 0) * 8;  // shift amount register                // 0x00143164: mtsab $t5, 0
    /* MMI: qfsrv $v0, $t7, $t2 */                              // 0x00143168: qfsrv $v0, $t7, $t2
    /* MMI: qfsrv $v1, $t2, $t7 */                              // 0x0014316c: qfsrv $v1, $t2, $t7
    /* MMI: pextlb $t2, $zero, $v0 */                           // 0x00143170: pextlb $t2, $zero, $v0
    a3 = a3 + -1;                                               // 0x00143174: addi $a3, $a3, -1
    /* MMI: pextub $t7, $zero, $v0 */                           // 0x00143178: pextub $t7, $zero, $v0
    sa = (t8 ^ 0) * 8;  // shift amount register                // 0x0014317c: mtsab $t8, 0
    /* MMI: qfsrv $v1, $v1, $v0 */                              // 0x00143180: qfsrv $v1, $v1, $v0
    /* MMI: pextlb $v0, $zero, $v1 */                           // 0x00143184: pextlb $v0, $zero, $v1
    /* MMI: pextub $v1, $zero, $v1 */                           // 0x00143188: pextub $v1, $zero, $v1
    /* MMI: paddh $t2, $t2, $v0 */                              // 0x0014318c: paddh $t2, $t2, $v0
    /* MMI: paddh $t7, $t7, $v1 */                              // 0x00143190: paddh $t7, $t7, $v1
    /* MMI: paddh $v0, $t2, $t9 */                              // 0x00143194: paddh $v0, $t2, $t9
    /* MMI: paddh $v1, $t7, $t9 */                              // 0x00143198: paddh $v1, $t7, $t9
    /* MMI: psrlh $v0, $v0, 1 */                                // 0x0014319c: psrlh $v0, $v0, 1
    /* MMI: psrlh $v1, $v1, 1 */                                // 0x001431a0: psrlh $v1, $v1, 1
    *(vec128_t*)(t6) = v0;                                      // 0x001431a4: sq $v0, 0($t6)
    *(vec128_t*)((t6) + 0x10) = v1;                             // 0x001431a8: sq $v1, 0x10($t6)
    a1 = a1 + t1;                                               // 0x001431ac: addu $a1, $a1, $t1
    a2 = a2 + t1;                                               // 0x001431b0: addu $a2, $a2, $t1
    if (a3 > 0) goto label_0x14315c;                            // 0x001431b4: bgtz $a3, 0x14315c
    t6 = t6 + t0;                                               // 0x001431b8: addu $t6, $t6, $t0
    a1 = a1 + 0x80;                                             // 0x001431bc: addiu $a1, $a1, 0x80
    a2 = a2 + 0x80;                                             // 0x001431c0: addiu $a2, $a2, 0x80
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x001431c4: lw $a3, 0xc($a0)
    t4 = t3 & a3;                                               // 0x001431c8: and $t4, $t3, $a3
    if (t4 != 0) goto label_0x14315c;                           // 0x001431cc: bnez $t4, 0x14315c
    t3 = 0;                                                     // 0x001431d0: move $t3, $zero
    return;                                                     // 0x001431d4: jr $ra
}