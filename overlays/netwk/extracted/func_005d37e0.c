void func_005d37e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d37e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005d37e4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d37e8: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x005d37ec: move $s1, $a0
    func_00549280();  // 549280                                 // 0x005d37f0: jal 0x549280
    *(vec128_t*)(sp) = s0;                                      // 0x005d37f4: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x5d3874;                           // 0x005d37f8: beqz $v0, 0x5d3874
    v1 = 1;                                                     // 0x005d37fc: addiu $v1, $zero, 1
    a1 = 0x5d << 16;                                            // 0x005d3800: lui $a1, 0x5d
    *(uint8_t*)(v0) = v1;                                       // 0x005d3804: sb $v1, 0($v0)
    a1 = 0x005d3890;  // a1 + 0x3890                            // 0x005d3808: addiu $a1, $a1, 0x3890
    *(uint8_t*)((v0) + 1) = v1;                                 // 0x005d380c: sb $v1, 1($v0)
    a0 = 0x121;                                                 // 0x005d3810: addiu $a0, $zero, 0x121
    *(uint32_t*)((v0) + 0xc) = a1;                              // 0x005d3814: sw $a1, 0xc($v0)
    v1 = -0x1f;                                                 // 0x005d3818: addiu $v1, $zero, -0x1f
    *(uint16_t*)((v0) + 0x22) = a0;                             // 0x005d381c: sh $a0, 0x22($v0)
    s0 = 0;                                                     // 0x005d3820: move $s0, $zero
    *(uint32_t*)((v0) + 0x10) = s1;                             // 0x005d3824: sw $s1, 0x10($v0)
    *(uint32_t*)((v0) + 0x34) = v1;                             // 0x005d3828: sw $v1, 0x34($v0)
label_0x5d382c:
    func_00549280();  // 549280                                 // 0x005d382c: jal 0x549280
    /* nop */                                                   // 0x005d3830: nop 
    a0 = 1;                                                     // 0x005d3834: addiu $a0, $zero, 1
    a1 = 0x5d << 16;                                            // 0x005d3838: lui $a1, 0x5d
    *(uint8_t*)(v0) = a0;                                       // 0x005d383c: sb $a0, 0($v0)
    v1 = s0 + 0xd9;                                             // 0x005d3840: addiu $v1, $s0, 0xd9
    *(uint8_t*)((v0) + 1) = a0;                                 // 0x005d3844: sb $a0, 1($v0)
    a1 = 0x005d39f0;  // a1 + 0x39f0                            // 0x005d3848: addiu $a1, $a1, 0x39f0
    *(uint8_t*)((v0) + 2) = s0;                                 // 0x005d384c: sb $s0, 2($v0)
    a0 = -0x1f;                                                 // 0x005d3850: addiu $a0, $zero, -0x1f
    *(uint8_t*)((v0) + 3) = 0;                                  // 0x005d3854: sb $zero, 3($v0)
    s0 = s0 + 1;                                                // 0x005d3858: addiu $s0, $s0, 1
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x005d385c: sh $v1, 0x22($v0)
    *(uint32_t*)((v0) + 0xc) = a1;                              // 0x005d3860: sw $a1, 0xc($v0)
    v1 = (s0 < 2) ? 1 : 0;                                      // 0x005d3864: slti $v1, $s0, 2
    *(uint32_t*)((v0) + 0x10) = s1;                             // 0x005d3868: sw $s1, 0x10($v0)
    if (v1 != 0) goto label_0x5d382c;                           // 0x005d386c: bnez $v1, 0x5d382c
    *(uint32_t*)((v0) + 0x34) = a0;                             // 0x005d3870: sw $a0, 0x34($v0)
label_0x5d3874:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d3874: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d3878: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d387c: lq $s0, 0($sp)
    return;                                                     // 0x005d3880: jr $ra
    sp = sp + 0x30;                                             // 0x005d3884: addiu $sp, $sp, 0x30
}