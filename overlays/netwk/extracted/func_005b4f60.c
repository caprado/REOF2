void func_005b4f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b4f60: addiu $sp, $sp, -0x10
    at = 0x87 << 16;                                            // 0x005b4f64: lui $at, 0x87
    *(uint64_t*)(sp) = ra;                                      // 0x005b4f68: sd $ra, 0($sp)
    a3 = g_0086bd55;  // Global at 0x0086bd55                   // 0x005b4f6c: lbu $a3, -0x42ab($at)
    if (a3 != 0) goto label_0x5b4fb4;                           // 0x005b4f70: bnez $a3, 0x5b4fb4
    a2 = 1;                                                     // 0x005b4f74: addiu $a2, $zero, 1
    func_005b4e40();  // 5b4e40                                 // 0x005b4f78: jal 0x5b4e40
    /* nop */                                                   // 0x005b4f7c: nop 
    a0 = 0;                                                     // 0x005b4f80: move $a0, $zero
    func_005460c0();  // 5460c0                                 // 0x005b4f84: jal 0x5460c0
    a1 = 1;                                                     // 0x005b4f88: addiu $a1, $zero, 1
    func_005b49b0();  // 5b49b0                                 // 0x005b4f8c: jal 0x5b49b0
    a0 = 0;                                                     // 0x005b4f90: move $a0, $zero
    func_005b4d10();  // 5b4d10                                 // 0x005b4f94: jal 0x5b4d10
    /* nop */                                                   // 0x005b4f98: nop 
    if (v0 != 0) goto label_0x5b5118;                           // 0x005b4f9c: bnez $v0, 0x5b5118
    /* nop */                                                   // 0x005b4fa0: nop 
    func_005b4ed0();  // 5b4ed0                                 // 0x005b4fa4: jal 0x5b4ed0
    /* nop */                                                   // 0x005b4fa8: nop 
    goto label_0x5b511c;                                        // 0x005b4fac: b 0x5b511c
    ra = *(int64_t*)(sp);                                       // 0x005b4fb0: ld $ra, 0($sp)
label_0x5b4fb4:
    if (a3 == a2) goto label_0x5b4fc4;                          // 0x005b4fb4: beq $a3, $a2, 0x5b4fc4
    a1 = 2;                                                     // 0x005b4fb8: addiu $a1, $zero, 2
    if (a3 != a1) goto label_0x5b5010;                          // 0x005b4fbc: bne $a3, $a1, 0x5b5010
    v1 = 3;                                                     // 0x005b4fc0: addiu $v1, $zero, 3
label_0x5b4fc4:
    v0 = 2;                                                     // 0x005b4fc4: addiu $v0, $zero, 2
    *(uint8_t*)(a0) = v0;                                       // 0x005b4fc8: sb $v0, 0($a0)
    func_00549240();  // 549240                                 // 0x005b4fcc: jal 0x549240
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005b4fd0: sb $zero, 1($a0)
    a0 = 0x63 << 16;                                            // 0x005b4fd4: lui $a0, 0x63
    a1 = 0;                                                     // 0x005b4fd8: move $a1, $zero
    a0 = 0x0062e6e8;  // a0 + -0x1918                           // 0x005b4fdc: addiu $a0, $a0, -0x1918
    func_00107c70();  // 107c70                                 // 0x005b4fe0: jal 0x107c70
    a2 = 0x20;                                                  // 0x005b4fe4: addiu $a2, $zero, 0x20
    a0 = 0x63 << 16;                                            // 0x005b4fe8: lui $a0, 0x63
    func_005b5780();  // 5b5780                                 // 0x005b4fec: jal 0x5b5780
    a0 = 0x0062e6e8;  // a0 + -0x1918                           // 0x005b4ff0: addiu $a0, $a0, -0x1918
    func_0034e2f0();  // 34e2f0                                 // 0x005b4ff4: jal 0x34e2f0
    /* nop */                                                   // 0x005b4ff8: nop 
    a0 = 0;                                                     // 0x005b4ffc: move $a0, $zero
    func_005460b0();  // 5460b0                                 // 0x005b5000: jal 0x5460b0
    a1 = 0xa;                                                   // 0x005b5004: addiu $a1, $zero, 0xa
    goto label_0x5b5118;                                        // 0x005b5008: b 0x5b5118
    /* nop */                                                   // 0x005b500c: nop 
label_0x5b5010:
    if (a3 != v1) goto label_0x5b5118;                          // 0x005b5010: bne $a3, $v1, 0x5b5118
    /* nop */                                                   // 0x005b5014: nop 
    v1 = g_0024b548;  // Global at 0x0024b548 (gp-0x5ba8)       // 0x005b5018: lbu $v1, -0x5ba8($gp)
    if (v1 != 0) goto label_0x5b508c;                           // 0x005b501c: bnez $v1, 0x5b508c
    at = 0x87 << 16;                                            // 0x005b5020: lui $at, 0x87
    v0 = g_0086bd56;  // Global at 0x0086bd56                   // 0x005b5024: lbu $v0, -0x42aa($at)
    if (v0 != 0) goto label_0x5b5048;                           // 0x005b5028: bnez $v0, 0x5b5048
    /* nop */                                                   // 0x005b502c: nop 
    func_005b4e40();  // 5b4e40                                 // 0x005b5030: jal 0x5b4e40
    /* nop */                                                   // 0x005b5034: nop 
    func_005b49b0();  // 5b49b0                                 // 0x005b5038: jal 0x5b49b0
    a0 = 1;                                                     // 0x005b503c: addiu $a0, $zero, 1
    goto label_0x5b507c;                                        // 0x005b5040: b 0x5b507c
    a0 = 0;                                                     // 0x005b5044: move $a0, $zero
label_0x5b5048:
    func_005b4e40();  // 5b4e40                                 // 0x005b5048: jal 0x5b4e40
    /* nop */                                                   // 0x005b504c: nop 
    func_005b49b0();  // 5b49b0                                 // 0x005b5050: jal 0x5b49b0
    a0 = 0;                                                     // 0x005b5054: move $a0, $zero
    func_005b4d10();  // 5b4d10                                 // 0x005b5058: jal 0x5b4d10
    /* nop */                                                   // 0x005b505c: nop 
    if (v0 != 0) goto label_0x5b5078;                           // 0x005b5060: bnez $v0, 0x5b5078
    /* nop */                                                   // 0x005b5064: nop 
    func_005b4ed0();  // 5b4ed0                                 // 0x005b5068: jal 0x5b4ed0
    /* nop */                                                   // 0x005b506c: nop 
    goto label_0x5b5118;                                        // 0x005b5070: b 0x5b5118
    /* nop */                                                   // 0x005b5074: nop 
label_0x5b5078:
    a0 = 0;                                                     // 0x005b5078: move $a0, $zero
label_0x5b507c:
    func_005460c0();  // 5460c0                                 // 0x005b507c: jal 0x5460c0
    a1 = 1;                                                     // 0x005b5080: addiu $a1, $zero, 1
    goto label_0x5b5118;                                        // 0x005b5084: b 0x5b5118
    /* nop */                                                   // 0x005b5088: nop 
label_0x5b508c:
    if (v1 != a2) goto label_0x5b50b0;                          // 0x005b508c: bne $v1, $a2, 0x5b50b0
    /* nop */                                                   // 0x005b5090: nop 
    func_005b60a0();  // 5b60a0                                 // 0x005b5094: jal 0x5b60a0
    /* nop */                                                   // 0x005b5098: nop 
    a0 = 1;                                                     // 0x005b509c: addiu $a0, $zero, 1
    v1 = 2;                                                     // 0x005b50a0: addiu $v1, $zero, 2
    g_0024aef8 = a0;  // Global at 0x0024aef8 (gp-0x61f8)       // 0x005b50a4: sb $a0, -0x61f8($gp)
    goto label_0x5b5118;                                        // 0x005b50a8: b 0x5b5118
    g_0024b548 = v1;  // Global at 0x0024b548 (gp-0x5ba8)       // 0x005b50ac: sb $v1, -0x5ba8($gp)
label_0x5b50b0:
    if (v1 != a1) goto label_0x5b5118;                          // 0x005b50b0: bne $v1, $a1, 0x5b5118
    at = 0x87 << 16;                                            // 0x005b50b4: lui $at, 0x87
    v0 = g_0086bd56;  // Global at 0x0086bd56                   // 0x005b50b8: lbu $v0, -0x42aa($at)
    if (v0 != 0) goto label_0x5b50dc;                           // 0x005b50bc: bnez $v0, 0x5b50dc
    /* nop */                                                   // 0x005b50c0: nop 
    func_005b4e40();  // 5b4e40                                 // 0x005b50c4: jal 0x5b4e40
    /* nop */                                                   // 0x005b50c8: nop 
    func_005b49b0();  // 5b49b0                                 // 0x005b50cc: jal 0x5b49b0
    a0 = 0;                                                     // 0x005b50d0: move $a0, $zero
    goto label_0x5b5110;                                        // 0x005b50d4: b 0x5b5110
    a0 = 0;                                                     // 0x005b50d8: move $a0, $zero
label_0x5b50dc:
    func_005b4e40();  // 5b4e40                                 // 0x005b50dc: jal 0x5b4e40
    /* nop */                                                   // 0x005b50e0: nop 
    func_005b49b0();  // 5b49b0                                 // 0x005b50e4: jal 0x5b49b0
    a0 = 0;                                                     // 0x005b50e8: move $a0, $zero
    func_005b4d10();  // 5b4d10                                 // 0x005b50ec: jal 0x5b4d10
    /* nop */                                                   // 0x005b50f0: nop 
    if (v0 != 0) goto label_0x5b510c;                           // 0x005b50f4: bnez $v0, 0x5b510c
    /* nop */                                                   // 0x005b50f8: nop 
    func_005b4ed0();  // 5b4ed0                                 // 0x005b50fc: jal 0x5b4ed0
    /* nop */                                                   // 0x005b5100: nop 
    goto label_0x5b5118;                                        // 0x005b5104: b 0x5b5118
    /* nop */                                                   // 0x005b5108: nop 
label_0x5b510c:
    a0 = 0;                                                     // 0x005b510c: move $a0, $zero
label_0x5b5110:
    func_005460c0();  // 5460c0                                 // 0x005b5110: jal 0x5460c0
    a1 = 1;                                                     // 0x005b5114: addiu $a1, $zero, 1
label_0x5b5118:
    ra = *(int64_t*)(sp);                                       // 0x005b5118: ld $ra, 0($sp)
label_0x5b511c:
    return;                                                     // 0x005b511c: jr $ra
    sp = sp + 0x10;                                             // 0x005b5120: addiu $sp, $sp, 0x10
}