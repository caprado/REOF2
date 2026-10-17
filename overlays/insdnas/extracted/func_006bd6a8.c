void func_006bd6a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = *(int32_t*)((a1) + 8);                                 // 0x006bd6a8: lw $t1, 8($a1)
    v1 = *(int64_t*)(t1);                                       // 0x006bd6ac: ld $v1, 0($t1)
    v0 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x006bd6b0: sltu $v0, $v1, $a0
    if (v0 != 0) goto label_0x6bd6c8;                           // 0x006bd6b4: bnez $v0, 0x6bd6c8
    v1 = v1 - a0;  // 64-bit                                    // 0x006bd6b8: dsubu $v1, $v1, $a0
    v0 = 0;                                                     // 0x006bd6bc: move $v0, $zero
    return;                                                     // 0x006bd6c0: jr $ra
    *(uint64_t*)(t1) = v1;                                      // 0x006bd6c4: sd $v1, 0($t1)
label_0x6bd6c8:
    a3 = 1;                                                     // 0x006bd6c8: addiu $a3, $zero, 1
    *(uint64_t*)(t1) = v1;                                      // 0x006bd6cc: sd $v1, 0($t1)
    v0 = *(int32_t*)((a1) + 4);                                 // 0x006bd6d0: lw $v0, 4($a1)
    t0 = v0 + -1;                                               // 0x006bd6d4: addiu $t0, $v0, -1
    a2 = (t0 < a3) ? 1 : 0;                                     // 0x006bd6d8: slt $a2, $t0, $a3
    if (a2 != 0) goto label_0x6bd728;                           // 0x006bd6dc: bnez $a2, 0x6bd728
    v1 = (a3 < t0) ? 1 : 0;                                     // 0x006bd6e0: slt $v1, $a3, $t0
    v0 = t1 + 8;                                                // 0x006bd6e4: addiu $v0, $t1, 8
    a0 = -1;                                                    // 0x006bd6e8: addiu $a0, $zero, -1
    v1 = *(int64_t*)(v0);                                       // 0x006bd6ec: ld $v1, 0($v0)
    v1 = v1 + -1;                                               // 0x006bd6f0: daddiu $v1, $v1, -1
    if (v1 != a0) goto label_0x6bd724;                          // 0x006bd6f4: bne $v1, $a0, 0x6bd724
    *(uint64_t*)(v0) = v1;                                      // 0x006bd6f8: sd $v1, 0($v0)
    v1 = v0;                                                    // 0x006bd6fc: move $v1, $v0
label_0x6bd700:
    a3 = a3 + 1;                                                // 0x006bd700: addiu $a3, $a3, 1
    a2 = (t0 < a3) ? 1 : 0;                                     // 0x006bd704: slt $a2, $t0, $a3
    if (a2 != 0) goto label_0x6bd724;                           // 0x006bd708: bnez $a2, 0x6bd724
    v1 = v1 + 8;                                                // 0x006bd70c: addiu $v1, $v1, 8
    v0 = *(int64_t*)(v1);                                       // 0x006bd710: ld $v0, 0($v1)
    v0 = v0 + -1;                                               // 0x006bd714: daddiu $v0, $v0, -1
    /* nop */                                                   // 0x006bd718: nop 
    if (v0 == a0) goto label_0x6bd700;                          // 0x006bd71c: beq $v0, $a0, 0x6bd700
    *(uint64_t*)(v1) = v0;                                      // 0x006bd720: sd $v0, 0($v1)
label_0x6bd724:
    v1 = (a3 < t0) ? 1 : 0;                                     // 0x006bd724: slt $v1, $a3, $t0
label_0x6bd728:
    if (v1 != 0) goto label_0x6bd75c;                           // 0x006bd728: bnez $v1, 0x6bd75c
    v0 = 0;                                                     // 0x006bd72c: move $v0, $zero
    if (a2 != 0) goto label_0x6bd75c;                           // 0x006bd730: bnez $a2, 0x6bd75c
    v0 = 0x109;                                                 // 0x006bd734: addiu $v0, $zero, 0x109
    v0 = a3 << 3;                                               // 0x006bd738: sll $v0, $a3, 3
    v0 = v0 + t1;                                               // 0x006bd73c: addu $v0, $v0, $t1
    v1 = *(int64_t*)(v0);                                       // 0x006bd740: ld $v1, 0($v0)
    if (v1 != 0) { v0 = 0; goto label_0x6bd75c; }               // 0x006bd744: bnezl $v1, 0x6bd75c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd748: move $v0, $zero
    v0 = *(int32_t*)((a1) + 4);                                 // 0x006bd74c: lw $v0, 4($a1)
    v0 = v0 + -1;                                               // 0x006bd750: addiu $v0, $v0, -1
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006bd754: sw $v0, 4($a1)
    v0 = 0;                                                     // 0x006bd758: move $v0, $zero
label_0x6bd75c:
    return;                                                     // 0x006bd75c: jr $ra
}