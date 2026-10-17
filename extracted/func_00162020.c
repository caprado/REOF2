void func_00162020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x00162020: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0x98) = s1;                             // 0x00162024: sd $s1, 0x98($sp)
    s1 = a0;                                                    // 0x00162028: move $s1, $a0
    *(uint64_t*)((sp) + 0xa0) = s2;                             // 0x0016202c: sd $s2, 0xa0($sp)
    s2 = a1;                                                    // 0x00162030: move $s2, $a1
    *(uint64_t*)((sp) + 0xa8) = s3;                             // 0x00162034: sd $s3, 0xa8($sp)
    s3 = a2;                                                    // 0x00162038: move $s3, $a2
    *(uint64_t*)((sp) + 0xb0) = s4;                             // 0x0016203c: sd $s4, 0xb0($sp)
    s4 = a3;                                                    // 0x00162040: move $s4, $a3
    *(uint64_t*)((sp) + 0xb8) = s5;                             // 0x00162044: sd $s5, 0xb8($sp)
    s5 = t0;                                                    // 0x00162048: move $s5, $t0
    *(uint64_t*)((sp) + 0xc0) = s6;                             // 0x0016204c: sd $s6, 0xc0($sp)
    s6 = t1;                                                    // 0x00162050: move $s6, $t1
    *(uint64_t*)((sp) + 0xc8) = s7;                             // 0x00162054: sd $s7, 0xc8($sp)
    *(uint64_t*)((sp) + 0x90) = s0;                             // 0x00162058: sd $s0, 0x90($sp)
    *(uint64_t*)((sp) + 0xd0) = ra;                             // 0x0016205c: sd $ra, 0xd0($sp)
    func_0015fc80();  // 15fc80                                 // 0x00162060: jal 0x15fc80
    s7 = t2;                                                    // 0x00162064: move $s7, $t2
    if (v0 != 0) { v0 = *(int32_t*)(s2); goto label_0x162088; } // 0x00162068: bnezl $v0, 0x162088
    /* (delay slot executed only when the branch above is taken) */  // 0x0016206c: lw $v0, 0($s2)
    a0 = 0x23 << 16;                                            // 0x00162070: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00162074: jal 0x163410
    a0 = 0x002288b8;  // a0 + -0x7748                           // 0x00162078: addiu $a0, $a0, -0x7748
    goto label_0x1620e0;                                        // 0x0016207c: b 0x1620e0
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00162080: ld $s0, 0x90($sp)
    /* nop */                                                   // 0x00162084: nop 
label_0x162088:
    if (v0 != 0) goto label_0x1620a0;                           // 0x00162088: bnez $v0, 0x1620a0
    a0 = 0x23 << 16;                                            // 0x0016208c: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00162090: jal 0x163410
    a0 = 0x002288f0;  // a0 + -0x7710                           // 0x00162094: addiu $a0, $a0, -0x7710
    goto label_0x1620e0;                                        // 0x00162098: b 0x1620e0
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x0016209c: ld $s0, 0x90($sp)
label_0x1620a0:
    func_00160850();  // 160850                                 // 0x001620a0: jal 0x160850
    a0 = s1;                                                    // 0x001620a4: move $a0, $s1
    a0 = s1;                                                    // 0x001620a8: move $a0, $s1
    a1 = s2;                                                    // 0x001620ac: move $a1, $s2
    a2 = sp;                                                    // 0x001620b0: move $a2, $sp
    func_00160878();  // 160878                                 // 0x001620b4: jal 0x160878
    s0 = v0;                                                    // 0x001620b8: move $s0, $v0
    a1 = sp;                                                    // 0x001620bc: move $a1, $sp
    a0 = s0;                                                    // 0x001620c0: move $a0, $s0
    a2 = s3;                                                    // 0x001620c4: move $a2, $s3
    a3 = s4;                                                    // 0x001620c8: move $a3, $s4
    t0 = s5;                                                    // 0x001620cc: move $t0, $s5
    t1 = s6;                                                    // 0x001620d0: move $t1, $s6
    func_0017b7a8();  // 17b7a8                                 // 0x001620d4: jal 0x17b7a8
    t2 = s7;                                                    // 0x001620d8: move $t2, $s7
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x001620dc: ld $s0, 0x90($sp)
label_0x1620e0:
    s1 = *(int64_t*)((sp) + 0x98);                              // 0x001620e0: ld $s1, 0x98($sp)
    s2 = *(int64_t*)((sp) + 0xa0);                              // 0x001620e4: ld $s2, 0xa0($sp)
    s3 = *(int64_t*)((sp) + 0xa8);                              // 0x001620e8: ld $s3, 0xa8($sp)
    s4 = *(int64_t*)((sp) + 0xb0);                              // 0x001620ec: ld $s4, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xb8);                              // 0x001620f0: ld $s5, 0xb8($sp)
    s6 = *(int64_t*)((sp) + 0xc0);                              // 0x001620f4: ld $s6, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xc8);                              // 0x001620f8: ld $s7, 0xc8($sp)
    ra = *(int64_t*)((sp) + 0xd0);                              // 0x001620fc: ld $ra, 0xd0($sp)
    return;                                                     // 0x00162100: jr $ra
    sp = sp + 0xe0;                                             // 0x00162104: addiu $sp, $sp, 0xe0
}