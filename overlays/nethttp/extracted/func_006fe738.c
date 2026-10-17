void func_006fe738() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fe738: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006fe73c: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fe740: sd $ra, 0x40($sp)
    func_006def58();  // 6def58                                 // 0x006fe744: jal 0x6def58
    a0 = 8;                                                     // 0x006fe748: addiu $a0, $zero, 8
    s0 = v0;                                                    // 0x006fe74c: move $s0, $v0
    if (s0 == 0) goto label_0x6fe770;                           // 0x006fe750: beqz $s0, 0x6fe770
    v0 = 0x40;                                                  // 0x006fe754: addiu $v0, $zero, 0x40
    func_006d8018();  // 6d8018                                 // 0x006fe758: jal 0x6d8018
    a0 = 0;                                                     // 0x006fe75c: move $a0, $zero
    *(uint32_t*)(s0) = v0;                                      // 0x006fe760: sw $v0, 0($s0)
    v0 = s0;                                                    // 0x006fe764: move $v0, $s0
    goto label_0x6fe790;                                        // 0x006fe768: b 0x6fe790
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006fe76c: sw $zero, 4($s0)
label_0x6fe770:
    a0 = 0xd;                                                   // 0x006fe770: addiu $a0, $zero, 0xd
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fe774: sw $v0, 0x2c($sp)
    a1 = 0xca;                                                  // 0x006fe778: addiu $a1, $zero, 0xca
    a2 = 0x21;                                                  // 0x006fe77c: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006fe780: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fe784: jal 0x6d3230
    t0 = 0;                                                     // 0x006fe788: move $t0, $zero
    v0 = 0;                                                     // 0x006fe78c: move $v0, $zero
label_0x6fe790:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fe790: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006fe794: ld $s0, 0x30($sp)
    return;                                                     // 0x006fe798: jr $ra
    sp = sp + 0x50;                                             // 0x006fe79c: addiu $sp, $sp, 0x50
}