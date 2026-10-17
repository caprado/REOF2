void func_00160fa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00160fa8: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x98) = s1;                             // 0x00160fac: sd $s1, 0x98($sp)
    s1 = a0;                                                    // 0x00160fb0: move $s1, $a0
    *(uint64_t*)((sp) + 0xa0) = s2;                             // 0x00160fb4: sd $s2, 0xa0($sp)
    s2 = a1;                                                    // 0x00160fb8: move $s2, $a1
    *(uint64_t*)((sp) + 0xa8) = s3;                             // 0x00160fbc: sd $s3, 0xa8($sp)
    *(uint64_t*)((sp) + 0x90) = s0;                             // 0x00160fc0: sd $s0, 0x90($sp)
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x00160fc4: sd $ra, 0xb0($sp)
    func_0015fc80();  // 15fc80                                 // 0x00160fc8: jal 0x15fc80
    s3 = a2;                                                    // 0x00160fcc: move $s3, $a2
    if (v0 != 0) { v0 = *(int32_t*)(s2); goto label_0x160ff0; } // 0x00160fd0: bnezl $v0, 0x160ff0
    /* (delay slot executed only when the branch above is taken) */  // 0x00160fd4: lw $v0, 0($s2)
    a0 = 0x23 << 16;                                            // 0x00160fd8: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00160fdc: jal 0x163410
    a0 = 0x002283e0;  // a0 + -0x7c20                           // 0x00160fe0: addiu $a0, $a0, -0x7c20
    goto label_0x161038;                                        // 0x00160fe4: b 0x161038
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00160fe8: ld $s0, 0x90($sp)
    /* nop */                                                   // 0x00160fec: nop 
label_0x160ff0:
    if (v0 != 0) goto label_0x161008;                           // 0x00160ff0: bnez $v0, 0x161008
    a0 = 0x23 << 16;                                            // 0x00160ff4: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00160ff8: jal 0x163410
    a0 = 0x00228410;  // a0 + -0x7bf0                           // 0x00160ffc: addiu $a0, $a0, -0x7bf0
    goto label_0x161038;                                        // 0x00161000: b 0x161038
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00161004: ld $s0, 0x90($sp)
label_0x161008:
    func_00160850();  // 160850                                 // 0x00161008: jal 0x160850
    a0 = s1;                                                    // 0x0016100c: move $a0, $s1
    a0 = s1;                                                    // 0x00161010: move $a0, $s1
    a1 = s2;                                                    // 0x00161014: move $a1, $s2
    a2 = sp;                                                    // 0x00161018: move $a2, $sp
    func_00160878();  // 160878                                 // 0x0016101c: jal 0x160878
    s0 = v0;                                                    // 0x00161020: move $s0, $v0
    a1 = sp;                                                    // 0x00161024: move $a1, $sp
    a0 = s0;                                                    // 0x00161028: move $a0, $s0
    func_0017bdc0();  // 17bdc0                                 // 0x0016102c: jal 0x17bdc0
    a2 = s3;                                                    // 0x00161030: move $a2, $s3
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00161034: ld $s0, 0x90($sp)
label_0x161038:
    s1 = *(int64_t*)((sp) + 0x98);                              // 0x00161038: ld $s1, 0x98($sp)
    s2 = *(int64_t*)((sp) + 0xa0);                              // 0x0016103c: ld $s2, 0xa0($sp)
    s3 = *(int64_t*)((sp) + 0xa8);                              // 0x00161040: ld $s3, 0xa8($sp)
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x00161044: ld $ra, 0xb0($sp)
    return;                                                     // 0x00161048: jr $ra
    sp = sp + 0xc0;                                             // 0x0016104c: addiu $sp, $sp, 0xc0
}