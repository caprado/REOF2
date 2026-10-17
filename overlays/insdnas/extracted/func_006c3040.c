void func_006c3040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0x10);                              // 0x006c3040: lw $v0, 0x10($a0)
    a0 = -1;                                                    // 0x006c3044: addiu $a0, $zero, -1
    a1 = a1 << 2;                                               // 0x006c3048: sll $a1, $a1, 2
    v1 = 0x6e << 16;                                            // 0x006c304c: lui $v1, 0x6e
    t4 = *(int32_t*)((v0) + 0x10);                              // 0x006c3050: lw $t4, 0x10($v0)
    t0 = 0x006da4e0;  // v1 + -0x5b20                           // 0x006c3054: addiu $t0, $v1, -0x5b20
    t2 = 0;                                                     // 0x006c3058: move $t2, $zero
    a1 = t4 + a1;                                               // 0x006c305c: addu $a1, $t4, $a1
    *(uint32_t*)((a1) + -4) = a0;                               // 0x006c3060: sw $a0, -4($a1)
    *(uint32_t*)((a1) + -8) = a0;                               // 0x006c3064: sw $a0, -8($a1)
    v1 = t2 << 2;                                               // 0x006c3068: sll $v1, $t2, 2
    /* nop */                                                   // 0x006c306c: nop 
label_0x6c3070:
    t2 = t2 + 1;                                                // 0x006c3070: addiu $t2, $t2, 1
    v1 = v1 + a2;                                               // 0x006c3074: addu $v1, $v1, $a2
    v1 = *(int32_t*)(v1);                                       // 0x006c3078: lw $v1, 0($v1)
    if (v1 == 0) goto label_0x6c3100;                           // 0x006c307c: beqz $v1, 0x6c3100
    v0 = 0;                                                     // 0x006c3080: move $v0, $zero
    v0 = *(int32_t*)(v1);                                       // 0x006c3084: lw $v0, 0($v1)
    /* nop */                                                   // 0x006c3088: nop 
    if (v0 != t0) { v1 = t2 << 2; goto label_0x6c3070; }        // 0x006c308c: bnel $v0, $t0, 0x6c3070
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3090: sll $v1, $t2, 2
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x006c3094: lw $v0, 0x10($v1)
    t2 = 0;                                                     // 0x006c3098: move $t2, $zero
    t1 = 0;                                                     // 0x006c309c: move $t1, $zero
    t0 = 0;                                                     // 0x006c30a0: move $t0, $zero
    goto label_0x6c30e8;                                        // 0x006c30a4: b 0x6c30e8
    t3 = *(int32_t*)((v0) + 0x10);                              // 0x006c30a8: lw $t3, 0x10($v0)
    /* nop */                                                   // 0x006c30ac: nop 
label_0x6c30b0:
    a0 = *(int32_t*)(v0);                                       // 0x006c30b0: lw $a0, 0($v0)
    if (a0 != v1) goto label_0x6c30c8;                          // 0x006c30b4: bne $a0, $v1, 0x6c30c8
    t2 = t2 + 1;                                                // 0x006c30b8: addiu $t2, $t2, 1
    v0 = t1 << 2;                                               // 0x006c30bc: sll $v0, $t1, 2
    v0 = v0 + t4;                                               // 0x006c30c0: addu $v0, $v0, $t4
    *(uint32_t*)(v0) = a0;                                      // 0x006c30c4: sw $a0, 0($v0)
label_0x6c30c8:
    t1 = t1 + 1;                                                // 0x006c30c8: addiu $t1, $t1, 1
    t0 = t2 << 2;                                               // 0x006c30cc: sll $t0, $t2, 2
    a1 = t1 + 1;                                                // 0x006c30d0: addiu $a1, $t1, 1
    v1 = t0 + a2;                                               // 0x006c30d4: addu $v1, $t0, $a2
    a0 = *(int32_t*)(v1);                                       // 0x006c30d8: lw $a0, 0($v1)
    v0 = *(int32_t*)(a0);                                       // 0x006c30dc: lw $v0, 0($a0)
    v0 = v0 ^ a3;                                               // 0x006c30e0: xor $v0, $v0, $a3
    if (v0 == 0) t1 = a1;                                       // 0x006c30e4: movz $t1, $a1, $v0
label_0x6c30e8:
    v0 = t0 + t3;                                               // 0x006c30e8: addu $v0, $t0, $t3
    a0 = -1;                                                    // 0x006c30ec: addiu $a0, $zero, -1
    v1 = *(int32_t*)(v0);                                       // 0x006c30f0: lw $v1, 0($v0)
    if (v1 != a0) goto label_0x6c30b0;                          // 0x006c30f4: bne $v1, $a0, 0x6c30b0
    v1 = 1;                                                     // 0x006c30f8: addiu $v1, $zero, 1
    v0 = 0;                                                     // 0x006c30fc: move $v0, $zero
label_0x6c3100:
    return;                                                     // 0x006c3100: jr $ra
}