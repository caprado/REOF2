void func_00136538() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x280;                                           // 0x00136538: addiu $sp, $sp, -0x280
    *(uint64_t*)((sp) + 0x260) = s0;                            // 0x0013653c: sd $s0, 0x260($sp)
    s0 = a0;                                                    // 0x00136540: move $s0, $a0
    *(uint64_t*)((sp) + 0x268) = s1;                            // 0x00136544: sd $s1, 0x268($sp)
    if (s0 != 0) goto label_0x136560;                           // 0x00136548: bnez $s0, 0x136560
    *(uint64_t*)((sp) + 0x270) = ra;                            // 0x0013654c: sd $ra, 0x270($sp)
    a0 = 0x22 << 16;                                            // 0x00136550: lui $a0, 0x22
    goto label_0x1365d4;                                        // 0x00136554: b 0x1365d4
    a0 = 0x002247f0;  // a0 + 0x47f0                            // 0x00136558: addiu $a0, $a0, 0x47f0
    /* nop */                                                   // 0x0013655c: nop 
label_0x136560:
    s1 = sp + 0x130;                                            // 0x00136560: addiu $s1, $sp, 0x130
    a0 = sp;                                                    // 0x00136564: move $a0, $sp
    a1 = s1;                                                    // 0x00136568: move $a1, $s1
    func_00135790();  // 135790                                 // 0x0013656c: jal 0x135790
    a2 = s0;                                                    // 0x00136570: move $a2, $s0
    v0 = *(int8_t*)((sp) + 0x130);                              // 0x00136574: lb $v0, 0x130($sp)
    if (v0 != 0) goto label_0x136590;                           // 0x00136578: bnez $v0, 0x136590
    a2 = s0;                                                    // 0x0013657c: move $a2, $s0
    a0 = 0x22 << 16;                                            // 0x00136580: lui $a0, 0x22
    goto label_0x1365d4;                                        // 0x00136584: b 0x1365d4
    a0 = 0x002247f0;  // a0 + 0x47f0                            // 0x00136588: addiu $a0, $a0, 0x47f0
    /* nop */                                                   // 0x0013658c: nop 
label_0x136590:
    a0 = sp;                                                    // 0x00136590: move $a0, $sp
    func_00135548();  // 135548                                 // 0x00136594: jal 0x135548
    a1 = s1;                                                    // 0x00136598: move $a1, $s1
    s0 = v0;                                                    // 0x0013659c: move $s0, $v0
    if (s0 != 0) { v0 = *(int32_t*)((s0) + 0x54); goto label_0x1365b8; }  // 0x001365a0: bnezl $s0, 0x1365b8
    /* (delay slot executed only when the branch above is taken) */  // 0x001365a4: lw $v0, 0x54($s0)
    a0 = 0x22 << 16;                                            // 0x001365a8: lui $a0, 0x22
    func_00134ec0();  // 134ec0                                 // 0x001365ac: jal 0x134ec0
    a0 = 0x00224840;  // a0 + 0x4840                            // 0x001365b0: addiu $a0, $a0, 0x4840
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x001365b4: lw $v0, 0x54($s0)
label_0x1365b8:
    if (v0 == 0) { a0 = 0x22 << 16; goto label_0x1365d0; }      // 0x001365b8: beqzl $v0, 0x1365d0
    /* (delay slot executed only when the branch above is taken) */  // 0x001365bc: lui $a0, 0x22
    /* call function at address in v0 */                        // 0x001365c0: jalr $v0
    a0 = s1;                                                    // 0x001365c4: move $a0, $s1
    goto label_0x1365e4;                                        // 0x001365c8: b 0x1365e4
    s0 = *(int64_t*)((sp) + 0x260);                             // 0x001365cc: ld $s0, 0x260($sp)
label_0x1365d0:
    a0 = 0x00224868;  // a0 + 0x4868                            // 0x001365d0: addiu $a0, $a0, 0x4868
label_0x1365d4:
    func_00134ec0();  // 134ec0                                 // 0x001365d4: jal 0x134ec0
    /* nop */                                                   // 0x001365d8: nop 
    v0 = -1;                                                    // 0x001365dc: addiu $v0, $zero, -1
    s0 = *(int64_t*)((sp) + 0x260);                             // 0x001365e0: ld $s0, 0x260($sp)
label_0x1365e4:
    s1 = *(int64_t*)((sp) + 0x268);                             // 0x001365e4: ld $s1, 0x268($sp)
    ra = *(int64_t*)((sp) + 0x270);                             // 0x001365e8: ld $ra, 0x270($sp)
    return;                                                     // 0x001365ec: jr $ra
    sp = sp + 0x280;                                            // 0x001365f0: addiu $sp, $sp, 0x280
}