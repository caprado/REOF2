void func_00160e58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00160e58: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x98) = s1;                             // 0x00160e5c: sd $s1, 0x98($sp)
    s1 = a0;                                                    // 0x00160e60: move $s1, $a0
    *(uint64_t*)((sp) + 0xa0) = s2;                             // 0x00160e64: sd $s2, 0xa0($sp)
    s2 = a1;                                                    // 0x00160e68: move $s2, $a1
    *(uint64_t*)((sp) + 0xa8) = s3;                             // 0x00160e6c: sd $s3, 0xa8($sp)
    *(uint64_t*)((sp) + 0x90) = s0;                             // 0x00160e70: sd $s0, 0x90($sp)
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x00160e74: sd $ra, 0xb0($sp)
    func_0015fc80();  // 15fc80                                 // 0x00160e78: jal 0x15fc80
    s3 = a2;                                                    // 0x00160e7c: move $s3, $a2
    if (v0 != 0) { v0 = *(int32_t*)(s2); goto label_0x160ea0; } // 0x00160e80: bnezl $v0, 0x160ea0
    /* (delay slot executed only when the branch above is taken) */  // 0x00160e84: lw $v0, 0($s2)
    a0 = 0x23 << 16;                                            // 0x00160e88: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00160e8c: jal 0x163410
    a0 = 0x00228308;  // a0 + -0x7cf8                           // 0x00160e90: addiu $a0, $a0, -0x7cf8
    goto label_0x160ee8;                                        // 0x00160e94: b 0x160ee8
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00160e98: ld $s0, 0x90($sp)
    /* nop */                                                   // 0x00160e9c: nop 
label_0x160ea0:
    if (v0 != 0) goto label_0x160eb8;                           // 0x00160ea0: bnez $v0, 0x160eb8
    a0 = 0x23 << 16;                                            // 0x00160ea4: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00160ea8: jal 0x163410
    a0 = 0x00228340;  // a0 + -0x7cc0                           // 0x00160eac: addiu $a0, $a0, -0x7cc0
    goto label_0x160ee8;                                        // 0x00160eb0: b 0x160ee8
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00160eb4: ld $s0, 0x90($sp)
label_0x160eb8:
    func_00160850();  // 160850                                 // 0x00160eb8: jal 0x160850
    a0 = s1;                                                    // 0x00160ebc: move $a0, $s1
    a0 = s1;                                                    // 0x00160ec0: move $a0, $s1
    a1 = s2;                                                    // 0x00160ec4: move $a1, $s2
    a2 = sp;                                                    // 0x00160ec8: move $a2, $sp
    func_00160878();  // 160878                                 // 0x00160ecc: jal 0x160878
    s0 = v0;                                                    // 0x00160ed0: move $s0, $v0
    a1 = sp;                                                    // 0x00160ed4: move $a1, $sp
    a0 = s0;                                                    // 0x00160ed8: move $a0, $s0
    func_0017b1f0();  // 17b1f0                                 // 0x00160edc: jal 0x17b1f0
    a2 = s3;                                                    // 0x00160ee0: move $a2, $s3
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00160ee4: ld $s0, 0x90($sp)
label_0x160ee8:
    s1 = *(int64_t*)((sp) + 0x98);                              // 0x00160ee8: ld $s1, 0x98($sp)
    s2 = *(int64_t*)((sp) + 0xa0);                              // 0x00160eec: ld $s2, 0xa0($sp)
    s3 = *(int64_t*)((sp) + 0xa8);                              // 0x00160ef0: ld $s3, 0xa8($sp)
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x00160ef4: ld $ra, 0xb0($sp)
    return;                                                     // 0x00160ef8: jr $ra
    sp = sp + 0xc0;                                             // 0x00160efc: addiu $sp, $sp, 0xc0
}