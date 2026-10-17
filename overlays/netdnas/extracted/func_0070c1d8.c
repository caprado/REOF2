void func_0070c1d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = *(int32_t*)((a1) + 8);                                 // 0x0070c1d8: lw $t1, 8($a1)
    v1 = *(int64_t*)(t1);                                       // 0x0070c1dc: ld $v1, 0($t1)
    v0 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x0070c1e0: sltu $v0, $v1, $a0
    if (v0 != 0) goto label_0x70c1f8;                           // 0x0070c1e4: bnez $v0, 0x70c1f8
    v1 = v1 - a0;  // 64-bit                                    // 0x0070c1e8: dsubu $v1, $v1, $a0
    v0 = 0;                                                     // 0x0070c1ec: move $v0, $zero
    return;                                                     // 0x0070c1f0: jr $ra
    *(uint64_t*)(t1) = v1;                                      // 0x0070c1f4: sd $v1, 0($t1)
label_0x70c1f8:
    a3 = 1;                                                     // 0x0070c1f8: addiu $a3, $zero, 1
    *(uint64_t*)(t1) = v1;                                      // 0x0070c1fc: sd $v1, 0($t1)
    v0 = *(int32_t*)((a1) + 4);                                 // 0x0070c200: lw $v0, 4($a1)
    t0 = v0 + -1;                                               // 0x0070c204: addiu $t0, $v0, -1
    a2 = (t0 < a3) ? 1 : 0;                                     // 0x0070c208: slt $a2, $t0, $a3
    if (a2 != 0) goto label_0x70c258;                           // 0x0070c20c: bnez $a2, 0x70c258
    v1 = (a3 < t0) ? 1 : 0;                                     // 0x0070c210: slt $v1, $a3, $t0
    v0 = t1 + 8;                                                // 0x0070c214: addiu $v0, $t1, 8
    a0 = -1;                                                    // 0x0070c218: addiu $a0, $zero, -1
    v1 = *(int64_t*)(v0);                                       // 0x0070c21c: ld $v1, 0($v0)
    v1 = v1 + -1;                                               // 0x0070c220: daddiu $v1, $v1, -1
    if (v1 != a0) goto label_0x70c254;                          // 0x0070c224: bne $v1, $a0, 0x70c254
    *(uint64_t*)(v0) = v1;                                      // 0x0070c228: sd $v1, 0($v0)
    v1 = v0;                                                    // 0x0070c22c: move $v1, $v0
label_0x70c230:
    a3 = a3 + 1;                                                // 0x0070c230: addiu $a3, $a3, 1
    a2 = (t0 < a3) ? 1 : 0;                                     // 0x0070c234: slt $a2, $t0, $a3
    if (a2 != 0) goto label_0x70c254;                           // 0x0070c238: bnez $a2, 0x70c254
    v1 = v1 + 8;                                                // 0x0070c23c: addiu $v1, $v1, 8
    v0 = *(int64_t*)(v1);                                       // 0x0070c240: ld $v0, 0($v1)
    v0 = v0 + -1;                                               // 0x0070c244: daddiu $v0, $v0, -1
    /* nop */                                                   // 0x0070c248: nop 
    if (v0 == a0) goto label_0x70c230;                          // 0x0070c24c: beq $v0, $a0, 0x70c230
    *(uint64_t*)(v1) = v0;                                      // 0x0070c250: sd $v0, 0($v1)
label_0x70c254:
    v1 = (a3 < t0) ? 1 : 0;                                     // 0x0070c254: slt $v1, $a3, $t0
label_0x70c258:
    if (v1 != 0) goto label_0x70c28c;                           // 0x0070c258: bnez $v1, 0x70c28c
    v0 = 0;                                                     // 0x0070c25c: move $v0, $zero
    if (a2 != 0) goto label_0x70c28c;                           // 0x0070c260: bnez $a2, 0x70c28c
    v0 = 0x109;                                                 // 0x0070c264: addiu $v0, $zero, 0x109
    v0 = a3 << 3;                                               // 0x0070c268: sll $v0, $a3, 3
    v0 = v0 + t1;                                               // 0x0070c26c: addu $v0, $v0, $t1
    v1 = *(int64_t*)(v0);                                       // 0x0070c270: ld $v1, 0($v0)
    if (v1 != 0) { v0 = 0; goto label_0x70c28c; }               // 0x0070c274: bnezl $v1, 0x70c28c
    /* (delay slot executed only when the branch above is taken) */  // 0x0070c278: move $v0, $zero
    v0 = *(int32_t*)((a1) + 4);                                 // 0x0070c27c: lw $v0, 4($a1)
    v0 = v0 + -1;                                               // 0x0070c280: addiu $v0, $v0, -1
    *(uint32_t*)((a1) + 4) = v0;                                // 0x0070c284: sw $v0, 4($a1)
    v0 = 0;                                                     // 0x0070c288: move $v0, $zero
label_0x70c28c:
    return;                                                     // 0x0070c28c: jr $ra
}