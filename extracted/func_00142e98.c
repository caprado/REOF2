void func_00142e98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x00142e98: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x00142e9c: lw $a2, 0x18($a0)
    a3 = *(int32_t*)((a0) + 8);                                 // 0x00142ea0: lw $a3, 8($a0)
    t6 = *(int32_t*)(a0);                                       // 0x00142ea4: lw $t6, 0($a0)
    t5 = *(int32_t*)((a0) + 4);                                 // 0x00142ea8: lw $t5, 4($a0)
    t4 = *(int32_t*)((a0) + 0x10);                              // 0x00142eac: lw $t4, 0x10($a0)
    t3 = t4 << 1;                                               // 0x00142eb0: sll $t3, $t4, 1
    t7 = -1;                                                    // 0x00142eb4: addiu $t7, $zero, -1
    sa = (t5 ^ 0) * 8;  // shift amount register                // 0x00142eb8: mtsab $t5, 0
label_0x142ebc:
    t0 = *(vec128_t*)(a1);                                      // 0x00142ebc: lq $t0, 0($a1)
    a3 = a3 + -1;                                               // 0x00142ec0: addi $a3, $a3, -1
    t1 = *(vec128_t*)(a2);                                      // 0x00142ec4: lq $t1, 0($a2)
    a1 = a1 + t4;                                               // 0x00142ec8: addu $a1, $a1, $t4
    /* MMI: qfsrv $t2, $t1, $t0 */                              // 0x00142ecc: qfsrv $t2, $t1, $t0
    /* MMI: pextlb $t0, $zero, $t2 */                           // 0x00142ed0: pextlb $t0, $zero, $t2
    /* MMI: pextub $t1, $zero, $t2 */                           // 0x00142ed4: pextub $t1, $zero, $t2
    *(vec128_t*)(t6) = t0;                                      // 0x00142ed8: sq $t0, 0($t6)
    a2 = a2 + t4;                                               // 0x00142edc: addu $a2, $a2, $t4
    *(vec128_t*)((t6) + 0x10) = t1;                             // 0x00142ee0: sq $t1, 0x10($t6)
    if (a3 > 0) goto label_0x142ebc;                            // 0x00142ee4: bgtz $a3, 0x142ebc
    t6 = t6 + t3;                                               // 0x00142ee8: addu $t6, $t6, $t3
    a1 = a1 + 0x80;                                             // 0x00142eec: addiu $a1, $a1, 0x80
    a2 = a2 + 0x80;                                             // 0x00142ef0: addiu $a2, $a2, 0x80
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x00142ef4: lw $a3, 0xc($a0)
    t2 = t7 & a3;                                               // 0x00142ef8: and $t2, $t7, $a3
    if (t2 != 0) goto label_0x142ebc;                           // 0x00142efc: bnez $t2, 0x142ebc
    t7 = 0;                                                     // 0x00142f00: move $t7, $zero
    return;                                                     // 0x00142f04: jr $ra
}