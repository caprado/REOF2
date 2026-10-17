void func_005eb6c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005eb6c0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005eb6c4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005eb6c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005eb6cc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005eb6d0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5eb70c;                          // 0x005eb6d4: beq $a1, $v1, 0x5eb70c
    s0 = a0;                                                    // 0x005eb6d8: move $s0, $a0
    if (a1 == 0) goto label_0x5eb6ec;                           // 0x005eb6dc: beqz $a1, 0x5eb6ec
    /* nop */                                                   // 0x005eb6e0: nop 
    goto label_0x5eb748;                                        // 0x005eb6e4: b 0x5eb748
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005eb6e8: ld $ra, 0x10($sp)
label_0x5eb6ec:
    v0 = a1 + 1;                                                // 0x005eb6ec: addiu $v0, $a1, 1
    a1 = 6;                                                     // 0x005eb6f0: addiu $a1, $zero, 6
    func_005f0c30();  // 5f0c30                                 // 0x005eb6f4: jal 0x5f0c30
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005eb6f8: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005eb6fc: jal 0x55efb0
    a0 = s0;                                                    // 0x005eb700: move $a0, $s0
    goto label_0x5eb744;                                        // 0x005eb704: b 0x5eb744
    /* nop */                                                   // 0x005eb708: nop 
label_0x5eb70c:
    v0 = 0x3f80 << 16;                                          // 0x005eb70c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005eb710: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005eb714: jal 0x55eb00
    /* nop */                                                   // 0x005eb718: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005eb71c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005eb720: dsra32 $v1, $v1, 0x18
    v0 = 1;                                                     // 0x005eb724: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5eb73c;                          // 0x005eb728: bne $v1, $v0, 0x5eb73c
    a0 = s0;                                                    // 0x005eb72c: move $a0, $s0
    func_005f06e0();  // 5f06e0                                 // 0x005eb730: jal 0x5f06e0
    a0 = s0;                                                    // 0x005eb734: move $a0, $s0
    a0 = s0;                                                    // 0x005eb738: move $a0, $s0
label_0x5eb73c:
    func_005b0370();  // 5b0370                                 // 0x005eb73c: jal 0x5b0370
    a1 = s0 + 0xc56;                                            // 0x005eb740: addiu $a1, $s0, 0xc56
label_0x5eb744:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005eb744: ld $ra, 0x10($sp)
label_0x5eb748:
    s0 = *(vec128_t*)(sp);                                      // 0x005eb748: lq $s0, 0($sp)
    return;                                                     // 0x005eb74c: jr $ra
    sp = sp + 0x20;                                             // 0x005eb750: addiu $sp, $sp, 0x20
}