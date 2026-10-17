void func_0062c730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062c730: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0062c734: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062c738: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062c73c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062c740: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x62c778;                          // 0x0062c744: beq $a1, $v1, 0x62c778
    s0 = a0;                                                    // 0x0062c748: move $s0, $a0
    if (a1 == 0) goto label_0x62c75c;                           // 0x0062c74c: beqz $a1, 0x62c75c
    /* nop */                                                   // 0x0062c750: nop 
    goto label_0x62c7a4;                                        // 0x0062c754: b 0x62c7a4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062c758: ld $ra, 0x10($sp)
label_0x62c75c:
    v0 = a1 + 1;                                                // 0x0062c75c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062c760: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0062c764: lbu $v0, 0xb($s0)
    func_00630a40();  // 630a40                                 // 0x0062c768: jal 0x630a40
    a1 = v0 + 0x1c;                                             // 0x0062c76c: addiu $a1, $v0, 0x1c
    goto label_0x62c7a0;                                        // 0x0062c770: b 0x62c7a0
    /* nop */                                                   // 0x0062c774: nop 
label_0x62c778:
    v0 = 0x3f80 << 16;                                          // 0x0062c778: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062c77c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062c780: jal 0x55eb00
    /* nop */                                                   // 0x0062c784: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062c788: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062c78c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62c7a0;                           // 0x0062c790: blez $v1, 0x62c7a0
    a0 = s0;                                                    // 0x0062c794: move $a0, $s0
    func_0062e170();  // 62e170                                 // 0x0062c798: jal 0x62e170
    /* nop */                                                   // 0x0062c79c: nop 
label_0x62c7a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062c7a0: ld $ra, 0x10($sp)
label_0x62c7a4:
    s0 = *(vec128_t*)(sp);                                      // 0x0062c7a4: lq $s0, 0($sp)
    return;                                                     // 0x0062c7a8: jr $ra
    sp = sp + 0x20;                                             // 0x0062c7ac: addiu $sp, $sp, 0x20
}