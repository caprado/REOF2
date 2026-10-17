void func_006b9150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b9150: addiu $sp, $sp, -0x20
    if (a3 == 0) goto label_0x6b9168;                           // 0x006b9154: beqz $a3, 0x6b9168
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b9158: sd $ra, 0x10($sp)
    v0 = *(int32_t*)(a3);                                       // 0x006b915c: lw $v0, 0($a3)
    if (v0 != 0) { t3 = *(int32_t*)((a3) + 4); goto label_0x6b9170; }  // 0x006b9160: bnezl $v0, 0x6b9170
    /* (delay slot executed only when the branch above is taken) */  // 0x006b9164: lw $t3, 4($a3)
label_0x6b9168:
    goto label_0x6b9204;                                        // 0x006b9168: b 0x6b9204
    v0 = 0x804;                                                 // 0x006b916c: addiu $v0, $zero, 0x804
label_0x6b9170:
    a3 = v0;                                                    // 0x006b9170: move $a3, $v0
    *(uint32_t*)(sp) = a3;                                      // 0x006b9174: sw $a3, 0($sp)
    v1 = 0xff;                                                  // 0x006b9178: addiu $v1, $zero, 0xff
    *(uint32_t*)((sp) + 4) = t3;                                // 0x006b917c: sw $t3, 4($sp)
    t4 = 0;                                                     // 0x006b9180: move $t4, $zero
    v0 = *(uint8_t*)(a3);                                       // 0x006b9184: lbu $v0, 0($a3)
    v0 = v0 & 0x80;                                             // 0x006b9188: andi $v0, $v0, 0x80
    goto label_0x6b91a0;                                        // 0x006b918c: b 0x6b91a0
    if (v0 != 0) t4 = v1;                                       // 0x006b9190: movn $t4, $v1, $v0
    /* nop */                                                   // 0x006b9194: nop 
label_0x6b9198:
    *(uint32_t*)((sp) + 4) = t3;                                // 0x006b9198: sw $t3, 4($sp)
    *(uint32_t*)(sp) = a3;                                      // 0x006b919c: sw $a3, 0($sp)
label_0x6b91a0:
    t0 = *(int32_t*)((sp) + 4);                                 // 0x006b91a0: lw $t0, 4($sp)
    v0 = ((unsigned)t0 < (unsigned)2) ? 1 : 0;                  // 0x006b91a4: sltiu $v0, $t0, 2
    if (v0 != 0) goto label_0x6b91f8;                           // 0x006b91a8: bnez $v0, 0x6b91f8
    t3 = t0 + -1;                                               // 0x006b91ac: addiu $t3, $t0, -1
    a3 = *(int32_t*)(sp);                                       // 0x006b91b0: lw $a3, 0($sp)
    v0 = *(uint8_t*)(a3);                                       // 0x006b91b4: lbu $v0, 0($a3)
    if (v0 != t4) goto label_0x6b91fc;                          // 0x006b91b8: bne $v0, $t4, 0x6b91fc
    t2 = a3;                                                    // 0x006b91bc: move $t2, $a3
    v0 = *(uint8_t*)((a3) + 1);                                 // 0x006b91c0: lbu $v0, 1($a3)
    v1 = t4 ^ 0xff;                                             // 0x006b91c4: xori $v1, $t4, 0xff
    v0 = v0 & 0x80;                                             // 0x006b91c8: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x6b91e8;                           // 0x006b91cc: beqz $v0, 0x6b91e8
    t1 = ((unsigned)v1 < (unsigned)1) ? 1 : 0;                  // 0x006b91d0: sltiu $t1, $v1, 1
    if (v1 != 0) goto label_0x6b91fc;                           // 0x006b91d4: bnez $v1, 0x6b91fc
    /* nop */                                                   // 0x006b91d8: nop 
    goto label_0x6b9198;                                        // 0x006b91dc: b 0x6b9198
    a3 = t2 + 1;                                                // 0x006b91e0: addiu $a3, $t2, 1
    /* nop */                                                   // 0x006b91e4: nop 
label_0x6b91e8:
    if (t1 == 0) { a3 = t2 + 1; goto label_0x6b9198; }          // 0x006b91e8: beqzl $t1, 0x6b9198
    /* (delay slot executed only when the branch above is taken) */  // 0x006b91ec: addiu $a3, $t2, 1
    goto label_0x6b91fc;                                        // 0x006b91f0: b 0x6b91fc
    /* nop */                                                   // 0x006b91f4: nop 
label_0x6b91f8:
    a3 = *(int32_t*)(sp);                                       // 0x006b91f8: lw $a3, 0($sp)
label_0x6b91fc:
    func_006b6ed8();  // 6b6ed8                                 // 0x006b91fc: jal 0x6b6ed8
    /* nop */                                                   // 0x006b9200: nop 
label_0x6b9204:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b9204: ld $ra, 0x10($sp)
    return;                                                     // 0x006b9208: jr $ra
    sp = sp + 0x20;                                             // 0x006b920c: addiu $sp, $sp, 0x20
}