void func_006c3280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = a0;                                                    // 0x006c3280: move $t0, $a0
    v0 = 0x6e << 16;                                            // 0x006c3284: lui $v0, 0x6e
    v1 = *(int32_t*)(t0);                                       // 0x006c3288: lw $v1, 0($t0)
    t3 = a1;                                                    // 0x006c328c: move $t3, $a1
    t1 = 0;                                                     // 0x006c3290: move $t1, $zero
    t2 = 0;                                                     // 0x006c3294: move $t2, $zero
    if (v1 == 0) goto label_0x6c32d4;                           // 0x006c3298: beqz $v1, 0x6c32d4
    a1 = 0x006da4e0;  // v0 + -0x5b20                           // 0x006c329c: addiu $a1, $v0, -0x5b20
    v1 = *(int32_t*)(v1);                                       // 0x006c32a0: lw $v1, 0($v1)
    v0 = v1 ^ a2;                                               // 0x006c32a4: xor $v0, $v1, $a2
    if (v1 == a1) goto label_0x6c32d4;                          // 0x006c32a8: beq $v1, $a1, 0x6c32d4
    t2 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006c32ac: sltiu $t2, $v0, 1
label_0x6c32b0:
    t0 = t0 + 4;                                                // 0x006c32b0: addiu $t0, $t0, 4
    a0 = *(int32_t*)(t0);                                       // 0x006c32b4: lw $a0, 0($t0)
    if (a0 == 0) goto label_0x6c32d4;                           // 0x006c32b8: beqz $a0, 0x6c32d4
    t1 = t1 + 1;                                                // 0x006c32bc: addiu $t1, $t1, 1
    a0 = *(int32_t*)(a0);                                       // 0x006c32c0: lw $a0, 0($a0)
    v1 = t2 + 1;                                                // 0x006c32c4: addiu $v1, $t2, 1
    v0 = a0 ^ a2;                                               // 0x006c32c8: xor $v0, $a0, $a2
    if (a0 != a1) goto label_0x6c32b0;                          // 0x006c32cc: bne $a0, $a1, 0x6c32b0
    if (v0 == 0) t2 = v1;                                       // 0x006c32d0: movz $t2, $v1, $v0
label_0x6c32d4:
    if (t2 == 0) goto label_0x6c334c;                           // 0x006c32d4: beqz $t2, 0x6c334c
    v0 = 0;                                                     // 0x006c32d8: move $v0, $zero
    v0 = t2 + t1;                                               // 0x006c32dc: addu $v0, $t2, $t1
    t1 = 0;                                                     // 0x006c32e0: move $t1, $zero
    if (t3 == 0) goto label_0x6c3344;                           // 0x006c32e4: beqz $t3, 0x6c3344
    t2 = v0 + 2;                                                // 0x006c32e8: addiu $t2, $v0, 2
    v0 = *(int32_t*)(t3);                                       // 0x006c32ec: lw $v0, 0($t3)
    if (v0 == 0) goto label_0x6c3328;                           // 0x006c32f0: beqz $v0, 0x6c3328
    a1 = 0;                                                     // 0x006c32f4: move $a1, $zero
    t1 = t1 + 1;                                                // 0x006c32f8: addiu $t1, $t1, 1
    /* nop */                                                   // 0x006c32fc: nop 
label_0x6c3300:
    a1 = t1 << 2;                                               // 0x006c3300: sll $a1, $t1, 2
    v0 = a1 + t3;                                               // 0x006c3304: addu $v0, $a1, $t3
    v1 = *(int32_t*)(v0);                                       // 0x006c3308: lw $v1, 0($v0)
    /* nop */                                                   // 0x006c330c: nop 
    /* nop */                                                   // 0x006c3310: nop 
    if (v1 != 0) { t1 = t1 + 1; goto label_0x6c3300; }          // 0x006c3314: bnezl $v1, 0x6c3300
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3318: addiu $t1, $t1, 1
    goto label_0x6c332c;                                        // 0x006c331c: b 0x6c332c
    v0 = t3 + a1;                                               // 0x006c3320: addu $v0, $t3, $a1
    /* nop */                                                   // 0x006c3324: nop 
label_0x6c3328:
    v0 = t3 + a1;                                               // 0x006c3328: addu $v0, $t3, $a1
label_0x6c332c:
    a0 = 0x6e << 16;                                            // 0x006c332c: lui $a0, 0x6e
    a1 = *(int32_t*)((v0) + -4);                                // 0x006c3330: lw $a1, -4($v0)
    a0 = 0x006da4e0;  // a0 + -0x5b20                           // 0x006c3334: addiu $a0, $a0, -0x5b20
    v1 = *(int32_t*)(a1);                                       // 0x006c3338: lw $v1, 0($a1)
    if (v1 == a0) goto label_0x6c334c;                          // 0x006c333c: beq $v1, $a0, 0x6c334c
    v0 = 0;                                                     // 0x006c3340: move $v0, $zero
label_0x6c3344:
    *(uint32_t*)(a3) = t1;                                      // 0x006c3344: sw $t1, 0($a3)
    v0 = t2;                                                    // 0x006c3348: move $v0, $t2
label_0x6c334c:
    return;                                                     // 0x006c334c: jr $ra
}