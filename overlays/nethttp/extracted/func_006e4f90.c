void func_006e4f90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006e4f90: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e4f94: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006e4f98: sd $s6, 0x70($sp)
    s0 = a0;                                                    // 0x006e4f9c: move $s0, $a0
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006e4fa0: sd $s5, 0x60($sp)
    s6 = t0;                                                    // 0x006e4fa4: move $s6, $t0
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006e4fa8: sd $s4, 0x50($sp)
    s5 = a2;                                                    // 0x006e4fac: move $s5, $a2
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e4fb0: sd $s3, 0x40($sp)
    s4 = a1;                                                    // 0x006e4fb4: move $s4, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e4fb8: sd $s2, 0x30($sp)
    s3 = a3;                                                    // 0x006e4fbc: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e4fc0: sd $s1, 0x20($sp)
    a0 = t1;                                                    // 0x006e4fc4: move $a0, $t1
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006e4fc8: sd $ra, 0x80($sp)
    func_006e55a0();  // 6e55a0                                 // 0x006e4fcc: jal 0x6e55a0
    s2 = -1;                                                    // 0x006e4fd0: addiu $s2, $zero, -1
    s1 = v0;                                                    // 0x006e4fd4: move $s1, $v0
    if (s1 == 0) goto label_0x6e50b8;                           // 0x006e4fd8: beqz $s1, 0x6e50b8
    a0 = s1;                                                    // 0x006e4fdc: move $a0, $s1
    a1 = 0x103;                                                 // 0x006e4fe0: addiu $a1, $zero, 0x103
    a2 = 0;                                                     // 0x006e4fe4: move $a2, $zero
    func_006dc598();  // 6dc598                                 // 0x006e4fe8: jal 0x6dc598
    a3 = sp;                                                    // 0x006e4fec: move $a3, $sp
    if (v0 != 0) goto label_0x6e50bc;                           // 0x006e4ff0: bnez $v0, 0x6e50bc
    v0 = s2;                                                    // 0x006e4ff4: move $v0, $s2
    v0 = 0x29;                                                  // 0x006e4ff8: addiu $v0, $zero, 0x29
    if (s0 == v0) goto label_0x6e504c;                          // 0x006e4ffc: beq $s0, $v0, 0x6e504c
    v0 = (s0 < 0x2a) ? 1 : 0;                                   // 0x006e5000: slti $v0, $s0, 0x2a
    if (v0 == 0) goto label_0x6e5024;                           // 0x006e5004: beqz $v0, 0x6e5024
    v0 = 3;                                                     // 0x006e5008: addiu $v0, $zero, 3
    if (s0 == v0) goto label_0x6e5064;                          // 0x006e500c: beq $s0, $v0, 0x6e5064
    v0 = 4;                                                     // 0x006e5010: addiu $v0, $zero, 4
    if (s0 == v0) goto label_0x6e5040;                          // 0x006e5014: beq $s0, $v0, 0x6e5040
    v0 = s2;                                                    // 0x006e5018: move $v0, $s2
    goto label_0x6e50c0;                                        // 0x006e501c: b 0x6e50c0
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006e5020: ld $ra, 0x80($sp)
label_0x6e5024:
    v0 = 0x40;                                                  // 0x006e5024: addiu $v0, $zero, 0x40
    if (s0 == v0) goto label_0x6e5058;                          // 0x006e5028: beq $s0, $v0, 0x6e5058
    v0 = 0x75;                                                  // 0x006e502c: addiu $v0, $zero, 0x75
    if (s0 == v0) goto label_0x6e5070;                          // 0x006e5030: beq $s0, $v0, 0x6e5070
    v0 = s2;                                                    // 0x006e5034: move $v0, $s2
    goto label_0x6e50c0;                                        // 0x006e5038: b 0x6e50c0
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006e503c: ld $ra, 0x80($sp)
label_0x6e5040:
    v0 = 0x71 << 16;                                            // 0x006e5040: lui $v0, 0x71
    goto label_0x6e5078;                                        // 0x006e5044: b 0x6e5078
    a3 = 0x0070c7d0;  // v0 + -0x3830                           // 0x006e5048: addiu $a3, $v0, -0x3830
label_0x6e504c:
    v0 = 0x71 << 16;                                            // 0x006e504c: lui $v0, 0x71
    goto label_0x6e5078;                                        // 0x006e5050: b 0x6e5078
    a3 = 0x0070c7e0;  // v0 + -0x3820                           // 0x006e5054: addiu $a3, $v0, -0x3820
label_0x6e5058:
    v0 = 0x71 << 16;                                            // 0x006e5058: lui $v0, 0x71
    goto label_0x6e5078;                                        // 0x006e505c: b 0x6e5078
    a3 = 0x0070c7e8;  // v0 + -0x3818                           // 0x006e5060: addiu $a3, $v0, -0x3818
label_0x6e5064:
    v0 = 0x71 << 16;                                            // 0x006e5064: lui $v0, 0x71
    goto label_0x6e5078;                                        // 0x006e5068: b 0x6e5078
    a3 = 0x0070c7f0;  // v0 + -0x3810                           // 0x006e506c: addiu $a3, $v0, -0x3810
label_0x6e5070:
    v0 = 0x71 << 16;                                            // 0x006e5070: lui $v0, 0x71
    a3 = 0x0070c800;  // v0 + -0x3800                           // 0x006e5074: addiu $a3, $v0, -0x3800
label_0x6e5078:
    t0 = s4;                                                    // 0x006e5078: move $t0, $s4
    t1 = s5;                                                    // 0x006e507c: move $t1, $s5
    a0 = s3;                                                    // 0x006e5080: move $a0, $s3
    a1 = sp | 4;                                                // 0x006e5084: ori $a1, $sp, 4
    func_006ddd48();  // 6ddd48                                 // 0x006e5088: jal 0x6ddd48
    a2 = 0x2710;                                                // 0x006e508c: addiu $a2, $zero, 0x2710
    a1 = s3;                                                    // 0x006e5090: move $a1, $s3
    t1 = *(int32_t*)((sp) + 4);                                 // 0x006e5094: lw $t1, 4($sp)
    a3 = *(int32_t*)(sp);                                       // 0x006e5098: lw $a3, 0($sp)
    a0 = s1;                                                    // 0x006e509c: move $a0, $s1
    a2 = s6;                                                    // 0x006e50a0: move $a2, $s6
    t0 = a1;                                                    // 0x006e50a4: move $t0, $a1
    func_006dc3c0();  // 6dc3c0                                 // 0x006e50a8: jal 0x6dc3c0
    t2 = 0;                                                     // 0x006e50ac: move $t2, $zero
    v1 = *(int32_t*)(sp);                                       // 0x006e50b0: lw $v1, 0($sp)
    if (v0 == 0) s2 = v1;                                       // 0x006e50b4: movz $s2, $v1, $v0
label_0x6e50b8:
    v0 = s2;                                                    // 0x006e50b8: move $v0, $s2
label_0x6e50bc:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006e50bc: ld $ra, 0x80($sp)
label_0x6e50c0:
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006e50c0: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006e50c4: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006e50c8: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e50cc: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e50d0: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e50d4: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e50d8: ld $s0, 0x10($sp)
    return;                                                     // 0x006e50dc: jr $ra
    sp = sp + 0x90;                                             // 0x006e50e0: addiu $sp, $sp, 0x90
}