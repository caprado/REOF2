void func_0017bf50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0017bf50: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x0017bf54: sd $s0, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x0017bf58: sd $s1, 0x48($sp)
    s1 = a0;                                                    // 0x0017bf5c: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x0017bf60: sd $s2, 0x50($sp)
    s2 = a1;                                                    // 0x0017bf64: move $s2, $a1
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x0017bf68: sd $s3, 0x58($sp)
    s3 = a2;                                                    // 0x0017bf6c: move $s3, $a2
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x0017bf70: sd $s4, 0x60($sp)
    s0 = s2 + 4;                                                // 0x0017bf74: addiu $s0, $s2, 4
    *(uint64_t*)((sp) + 0x68) = s5;                             // 0x0017bf78: sd $s5, 0x68($sp)
    t2 = s2 + 0x14;                                             // 0x0017bf7c: addiu $t2, $s2, 0x14
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x0017bf80: sd $s6, 0x70($sp)
    s6 = a3;                                                    // 0x0017bf84: move $s6, $a3
    *(uint64_t*)((sp) + 0x78) = ra;                             // 0x0017bf88: sd $ra, 0x78($sp)
    t3 = s2 + 0x24;                                             // 0x0017bf8c: addiu $t3, $s2, 0x24
    a0 = s3;                                                    // 0x0017bf90: move $a0, $s3
    *(uint32_t*)((sp) + 0x18) = 0;                              // 0x0017bf94: sw $zero, 0x18($sp)
    a1 = *(int32_t*)((s0) + 8);                                 // 0x0017bf98: lw $a1, 8($s0)
    t4 = *(int32_t*)((s0) + 4);                                 // 0x0017bf9c: lw $t4, 4($s0)
    v0 = (unsigned)a1 >> 0x1f;                                  // 0x0017bfa0: srl $v0, $a1, 0x1f
    t0 = *(int32_t*)(t2);                                       // 0x0017bfa4: lw $t0, 0($t2)
    v1 = lo = (uint64_t)t4 * a1; hi = high32;                   // 0x0017bfa8: mult $v1, $t4, $a1
    a1 = a1 + v0;                                               // 0x0017bfac: addu $a1, $a1, $v0
    t1 = *(int32_t*)(t3);                                       // 0x0017bfb0: lw $t1, 0($t3)
    s5 = t4;                                                    // 0x0017bfb4: move $s5, $t4
    a2 = *(int32_t*)(s0);                                       // 0x0017bfb8: lw $a2, 0($s0)
    s4 = a1 >> 1;                                               // 0x0017bfbc: sra $s4, $a1, 1
    t5 = *(int32_t*)((t2) + 4);                                 // 0x0017bfc0: lw $t5, 4($t2)
    v0 = (unsigned)v1 >> 0x1f;                                  // 0x0017bfc4: srl $v0, $v1, 0x1f
    a3 = *(int32_t*)((s1) + 8);                                 // 0x0017bfc8: lw $a3, 8($s1)
    v1 = v1 + v0;                                               // 0x0017bfcc: addu $v1, $v1, $v0
    t2 = *(int32_t*)((t3) + 4);                                 // 0x0017bfd0: lw $t2, 4($t3)
    v0 = (unsigned)v1 >> 0x1f;                                  // 0x0017bfd4: srl $v0, $v1, 0x1f
    v1 = v1 >> 1;                                               // 0x0017bfd8: sra $v1, $v1, 1
    v0 = v1 + v0;                                               // 0x0017bfdc: addu $v0, $v1, $v0
    t3 = *(int32_t*)((s1) + 0xc);                               // 0x0017bfe0: lw $t3, 0xc($s1)
    v0 = v0 >> 1;                                               // 0x0017bfe4: sra $v0, $v0, 1
    a2 = a2 + v1;                                               // 0x0017bfe8: addu $a2, $a2, $v1
    t1 = t1 + v0;                                               // 0x0017bfec: addu $t1, $t1, $v0
    t0 = t0 + v0;                                               // 0x0017bff0: addu $t0, $t0, $v0
    if (a3 != 0) s5 = a3;                                       // 0x0017bff4: movn $s5, $a3, $a3
    *(uint32_t*)(sp) = a2;                                      // 0x0017bff8: sw $a2, 0($sp)
    *(uint32_t*)((sp) + 4) = t0;                                // 0x0017bffc: sw $t0, 4($sp)
    *(uint32_t*)((sp) + 8) = t1;                                // 0x0017c000: sw $t1, 8($sp)
    *(uint32_t*)((sp) + 0x10) = t5;                             // 0x0017c004: sw $t5, 0x10($sp)
    *(uint32_t*)((sp) + 0x14) = t2;                             // 0x0017c008: sw $t2, 0x14($sp)
    if (t3 == 0) goto label_0x17c018;                           // 0x0017c00c: beqz $t3, 0x17c018
    *(uint32_t*)((sp) + 0xc) = t4;                              // 0x0017c010: sw $t4, 0xc($sp)
    s4 = t3;                                                    // 0x0017c014: move $s4, $t3
label_0x17c018:
    func_0017c1f0();  // 17c1f0                                 // 0x0017c018: jal 0x17c1f0
    /* nop */                                                   // 0x0017c01c: nop 
    t2 = 0x20;                                                  // 0x0017c020: addiu $t2, $zero, 0x20
    v1 = *(int32_t*)((s0) + 8);                                 // 0x0017c024: lw $v1, 8($s0)
    t1 = 0x10;                                                  // 0x0017c028: addiu $t1, $zero, 0x10
    t0 = *(int32_t*)((s0) + 4);                                 // 0x0017c02c: lw $t0, 4($s0)
    a1 = s2;                                                    // 0x0017c030: move $a1, $s2
    a3 = (unsigned)v1 >> 0x1f;                                  // 0x0017c034: srl $a3, $v1, 0x1f
    a2 = 0xb;                                                   // 0x0017c038: addiu $a2, $zero, 0xb
    v1 = v1 + a3;                                               // 0x0017c03c: addu $v1, $v1, $a3
    a0 = s1;                                                    // 0x0017c040: move $a0, $s1
    v1 = v1 >> 1;                                               // 0x0017c044: sra $v1, $v1, 1
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x0017c048: sw $v0, 0x20($sp)
    *(uint32_t*)((sp) + 0x30) = t0;                             // 0x0017c04c: sw $t0, 0x30($sp)
    *(uint32_t*)((sp) + 0x34) = v1;                             // 0x0017c050: sw $v1, 0x34($sp)
    *(uint32_t*)((sp) + 0x24) = s6;                             // 0x0017c054: sw $s6, 0x24($sp)
    *(uint32_t*)((sp) + 0x28) = s5;                             // 0x0017c058: sw $s5, 0x28($sp)
    if (s3 == t1) goto label_0x17c078;                          // 0x0017c05c: beq $s3, $t1, 0x17c078
    *(uint32_t*)((sp) + 0x2c) = s4;                             // 0x0017c060: sw $s4, 0x2c($sp)
    if (s3 == t2) goto label_0x17c098;                          // 0x0017c064: beq $s3, $t2, 0x17c098
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x0017c068: ld $s0, 0x40($sp)
    goto label_0x17c0bc;                                        // 0x0017c06c: b 0x17c0bc
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x0017c070: ld $s1, 0x48($sp)
    /* nop */                                                   // 0x0017c074: nop 
label_0x17c078:
    func_0017c250();  // 17c250                                 // 0x0017c078: jal 0x17c250
    /* nop */                                                   // 0x0017c07c: nop 
    a2 = *(int32_t*)((s1) + 0x3c);                              // 0x0017c080: lw $a2, 0x3c($s1)
    a0 = sp;                                                    // 0x0017c084: move $a0, $sp
    func_00148f80();  // 148f80                                 // 0x0017c088: jal 0x148f80
    a1 = sp + 0x20;                                             // 0x0017c08c: addiu $a1, $sp, 0x20
    goto label_0x17c0b8;                                        // 0x0017c090: b 0x17c0b8
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x0017c094: ld $s0, 0x40($sp)
label_0x17c098:
    a2 = 0xd;                                                   // 0x0017c098: addiu $a2, $zero, 0xd
    func_0017c250();  // 17c250                                 // 0x0017c09c: jal 0x17c250
    a0 = s1;                                                    // 0x0017c0a0: move $a0, $s1
    a2 = *(int32_t*)((s1) + 0x3c);                              // 0x0017c0a4: lw $a2, 0x3c($s1)
    a0 = sp;                                                    // 0x0017c0a8: move $a0, $sp
    func_00148f88();  // 148f88                                 // 0x0017c0ac: jal 0x148f88
    a1 = sp + 0x20;                                             // 0x0017c0b0: addiu $a1, $sp, 0x20
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x0017c0b4: ld $s0, 0x40($sp)
label_0x17c0b8:
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x0017c0b8: ld $s1, 0x48($sp)
label_0x17c0bc:
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x0017c0bc: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x0017c0c0: ld $s3, 0x58($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x0017c0c4: ld $s4, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x68);                              // 0x0017c0c8: ld $s5, 0x68($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x0017c0cc: ld $s6, 0x70($sp)
    ra = *(int64_t*)((sp) + 0x78);                              // 0x0017c0d0: ld $ra, 0x78($sp)
    return;                                                     // 0x0017c0d4: jr $ra
    sp = sp + 0x80;                                             // 0x0017c0d8: addiu $sp, $sp, 0x80
}