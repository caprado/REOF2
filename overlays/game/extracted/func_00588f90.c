void func_00588f90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00588f90: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00588f94: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00588f98: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00588f9c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00588fa0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00588fa4: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00588fa8: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00588fac: sq $s0, 0($sp)
    if (s3 != 0) goto label_0x588fc0;                           // 0x00588fb0: bnez $s3, 0x588fc0
    s1 = 0;                                                     // 0x00588fb4: move $s1, $zero
    goto label_0x5890c8;                                        // 0x00588fb8: b 0x5890c8
    v0 = 0;                                                     // 0x00588fbc: move $v0, $zero
label_0x588fc0:
    a1 = s2 & 0xffff;                                           // 0x00588fc0: andi $a1, $s2, 0xffff
    v0 = 0x39 << 16;                                            // 0x00588fc4: lui $v0, 0x39
    v1 = a1 << 4;                                               // 0x00588fc8: sll $v1, $a1, 4
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x00588fcc: addiu $v0, $v0, 0x7b40
    v1 = v1 - a1;                                               // 0x00588fd0: subu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00588fd4: sll $v1, $v1, 2
    s0 = v0 + v1;                                               // 0x00588fd8: addu $s0, $v0, $v1
    v0 = *(int8_t*)(s0);                                        // 0x00588fdc: lb $v0, 0($s0)
    if (v0 != 0) goto label_0x588ff0;                           // 0x00588fe0: bnez $v0, 0x588ff0
    v0 = 0;                                                     // 0x00588fe4: move $v0, $zero
    goto label_0x5890cc;                                        // 0x00588fe8: b 0x5890cc
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00588fec: ld $ra, 0x40($sp)
label_0x588ff0:
    func_001afb80();  // 1afb80                                 // 0x00588ff0: jal 0x1afb80
    /* nop */                                                   // 0x00588ff4: nop 
    v1 = 1;                                                     // 0x00588ff8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x589010;                          // 0x00588ffc: bne $v0, $v1, 0x589010
    a0 = s0;                                                    // 0x00589000: move $a0, $s0
    func_0034e7d0();  // 34e7d0                                 // 0x00589004: jal 0x34e7d0
    a0 = *(uint16_t*)((s0) + 6);                                // 0x00589008: lhu $a0, 6($s0)
    a0 = s0;                                                    // 0x0058900c: move $a0, $s0
label_0x589010:
    func_00588c60();  // 588c60                                 // 0x00589010: jal 0x588c60
    /* nop */                                                   // 0x00589014: nop 
    v1 = *(int32_t*)(v0);                                       // 0x00589018: lw $v1, 0($v0)
    v0 = 8 << 16;                                               // 0x0058901c: lui $v0, 8
    v0 = v1 & v0;                                               // 0x00589020: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x589070;                           // 0x00589024: beqz $v0, 0x589070
    a0 = s0;                                                    // 0x00589028: move $a0, $s0
    v1 = *(uint16_t*)((s0) + 6);                                // 0x0058902c: lhu $v1, 6($s0)
    v0 = 0x2971;                                                // 0x00589030: addiu $v0, $zero, 0x2971
    if (v1 != v0) goto label_0x589054;                          // 0x00589034: bne $v1, $v0, 0x589054
    a0 = s0;                                                    // 0x00589038: move $a0, $s0
    v1 = *(uint16_t*)((s3) + 0x1e2);                            // 0x0058903c: lhu $v1, 0x1e2($s3)
    v0 = 0x1f;                                                  // 0x00589040: addiu $v0, $zero, 0x1f
    if (v1 == v0) goto label_0x589054;                          // 0x00589044: beq $v1, $v0, 0x589054
    v0 = 0;                                                     // 0x00589048: move $v0, $zero
    goto label_0x5890c8;                                        // 0x0058904c: b 0x5890c8
    /* nop */                                                   // 0x00589050: nop 
label_0x589054:
    func_00588c60();  // 588c60                                 // 0x00589054: jal 0x588c60
    /* nop */                                                   // 0x00589058: nop 
    a1 = *(int16_t*)((v0) + 0xa);                               // 0x0058905c: lh $a1, 0xa($v0)
    func_00589570();  // 589570                                 // 0x00589060: jal 0x589570
    a0 = s0;                                                    // 0x00589064: move $a0, $s0
    goto label_0x5890c4;                                        // 0x00589068: b 0x5890c4
    s1 = 1;                                                     // 0x0058906c: addiu $s1, $zero, 1
label_0x589070:
    func_00588c60();  // 588c60                                 // 0x00589070: jal 0x588c60
    /* nop */                                                   // 0x00589074: nop 
    v1 = *(int32_t*)(v0);                                       // 0x00589078: lw $v1, 0($v0)
    v0 = 4 << 16;                                               // 0x0058907c: lui $v0, 4
    v0 = v1 & v0;                                               // 0x00589080: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5890c4;                           // 0x00589084: beqz $v0, 0x5890c4
    /* nop */                                                   // 0x00589088: nop 
    v0 = *(int16_t*)((s0) + 0x24);                              // 0x0058908c: lh $v0, 0x24($s0)
    v0 = v0 + -1;                                               // 0x00589090: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0x24) = v0;                             // 0x00589094: sh $v0, 0x24($s0)
    v0 = *(int16_t*)((s0) + 0x24);                              // 0x00589098: lh $v0, 0x24($s0)
    if (v0 > 0) goto label_0x5890c4;                            // 0x0058909c: bgtz $v0, 0x5890c4
    s1 = 1;                                                     // 0x005890a0: addiu $s1, $zero, 1
    a1 = s2 & 0xff;                                             // 0x005890a4: andi $a1, $s2, 0xff
    func_005c5d70();  // 5c5d70                                 // 0x005890a8: jal 0x5c5d70
    a0 = s3;                                                    // 0x005890ac: move $a0, $s3
    func_005c5f40();  // 5c5f40                                 // 0x005890b0: jal 0x5c5f40
    a0 = s3;                                                    // 0x005890b4: move $a0, $s3
    func_005860c0();  // 5860c0                                 // 0x005890b8: jal 0x5860c0
    a0 = s2 & 0xff;                                             // 0x005890bc: andi $a0, $s2, 0xff
    s1 = 1;                                                     // 0x005890c0: addiu $s1, $zero, 1
label_0x5890c4:
    v0 = s1;                                                    // 0x005890c4: move $v0, $s1
label_0x5890c8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005890c8: ld $ra, 0x40($sp)
label_0x5890cc:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005890cc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005890d0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005890d4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005890d8: lq $s0, 0($sp)
    return;                                                     // 0x005890dc: jr $ra
    sp = sp + 0x50;                                             // 0x005890e0: addiu $sp, $sp, 0x50
}