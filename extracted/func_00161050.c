void func_00161050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00161050: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x98) = s1;                             // 0x00161054: sd $s1, 0x98($sp)
    s1 = a0;                                                    // 0x00161058: move $s1, $a0
    *(uint64_t*)((sp) + 0xa0) = s2;                             // 0x0016105c: sd $s2, 0xa0($sp)
    s2 = a1;                                                    // 0x00161060: move $s2, $a1
    *(uint64_t*)((sp) + 0xa8) = s3;                             // 0x00161064: sd $s3, 0xa8($sp)
    *(uint64_t*)((sp) + 0x90) = s0;                             // 0x00161068: sd $s0, 0x90($sp)
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x0016106c: sd $ra, 0xb0($sp)
    func_0015fc80();  // 15fc80                                 // 0x00161070: jal 0x15fc80
    s3 = a2;                                                    // 0x00161074: move $s3, $a2
    if (v0 != 0) { v0 = *(int32_t*)(s2); goto label_0x161098; } // 0x00161078: bnezl $v0, 0x161098
    /* (delay slot executed only when the branch above is taken) */  // 0x0016107c: lw $v0, 0($s2)
    a0 = 0x23 << 16;                                            // 0x00161080: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00161084: jal 0x163410
    a0 = 0x00228440;  // a0 + -0x7bc0                           // 0x00161088: addiu $a0, $a0, -0x7bc0
    goto label_0x1610e0;                                        // 0x0016108c: b 0x1610e0
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00161090: ld $s0, 0x90($sp)
    /* nop */                                                   // 0x00161094: nop 
label_0x161098:
    if (v0 != 0) goto label_0x1610b0;                           // 0x00161098: bnez $v0, 0x1610b0
    a0 = 0x23 << 16;                                            // 0x0016109c: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x001610a0: jal 0x163410
    a0 = 0x00228470;  // a0 + -0x7b90                           // 0x001610a4: addiu $a0, $a0, -0x7b90
    goto label_0x1610e0;                                        // 0x001610a8: b 0x1610e0
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x001610ac: ld $s0, 0x90($sp)
label_0x1610b0:
    func_00160850();  // 160850                                 // 0x001610b0: jal 0x160850
    a0 = s1;                                                    // 0x001610b4: move $a0, $s1
    a0 = s1;                                                    // 0x001610b8: move $a0, $s1
    a1 = s2;                                                    // 0x001610bc: move $a1, $s2
    a2 = sp;                                                    // 0x001610c0: move $a2, $sp
    func_00160878();  // 160878                                 // 0x001610c4: jal 0x160878
    s0 = v0;                                                    // 0x001610c8: move $s0, $v0
    a1 = sp;                                                    // 0x001610cc: move $a1, $sp
    a0 = s0;                                                    // 0x001610d0: move $a0, $s0
    func_0017be00();  // 17be00                                 // 0x001610d4: jal 0x17be00
    a2 = s3;                                                    // 0x001610d8: move $a2, $s3
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x001610dc: ld $s0, 0x90($sp)
label_0x1610e0:
    s1 = *(int64_t*)((sp) + 0x98);                              // 0x001610e0: ld $s1, 0x98($sp)
    s2 = *(int64_t*)((sp) + 0xa0);                              // 0x001610e4: ld $s2, 0xa0($sp)
    s3 = *(int64_t*)((sp) + 0xa8);                              // 0x001610e8: ld $s3, 0xa8($sp)
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x001610ec: ld $ra, 0xb0($sp)
    return;                                                     // 0x001610f0: jr $ra
    sp = sp + 0xc0;                                             // 0x001610f4: addiu $sp, $sp, 0xc0
}