void func_006ca6e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ca6e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ca6e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ca6e8: sq $s0, 0($sp)
    func_00600450();  // 600450                                 // 0x006ca6ec: jal 0x600450
    s0 = a0;                                                    // 0x006ca6f0: move $s0, $a0
    if (v0 != 0) goto label_0x6ca718;                           // 0x006ca6f4: bnez $v0, 0x6ca718
    v1 = 1;                                                     // 0x006ca6f8: addiu $v1, $zero, 1
    func_006ca760();  // 6ca760                                 // 0x006ca6fc: jal 0x6ca760
    a0 = s0;                                                    // 0x006ca700: move $a0, $s0
    a0 = s0;                                                    // 0x006ca704: move $a0, $s0
    func_006005d0();  // 6005d0                                 // 0x006ca708: jal 0x6005d0
    a1 = s0 + 0x10c0;                                           // 0x006ca70c: addiu $a1, $s0, 0x10c0
    goto label_0x6ca750;                                        // 0x006ca710: b 0x6ca750
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ca714: ld $ra, 0x10($sp)
label_0x6ca718:
    if (v0 != v1) goto label_0x6ca72c;                          // 0x006ca718: bne $v0, $v1, 0x6ca72c
    /* nop */                                                   // 0x006ca71c: nop 
    v0 = 3;                                                     // 0x006ca720: addiu $v0, $zero, 3
    goto label_0x6ca740;                                        // 0x006ca724: b 0x6ca740
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x006ca728: sb $v0, 0xfeb($s0)
label_0x6ca72c:
    v0 = 4;                                                     // 0x006ca72c: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x006ca730: sb $v0, 0xfeb($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x006ca734: sh $zero, 0x540($s0)
    func_00600f60();  // 600f60                                 // 0x006ca738: jal 0x600f60
    a0 = *(uint8_t*)((s0) + 0xfd1);                             // 0x006ca73c: lbu $a0, 0xfd1($s0)
label_0x6ca740:
    a0 = s0;                                                    // 0x006ca740: move $a0, $s0
    func_00663d10();  // 663d10                                 // 0x006ca744: jal 0x663d10
    a1 = 0;                                                     // 0x006ca748: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ca74c: ld $ra, 0x10($sp)
label_0x6ca750:
    s0 = *(vec128_t*)(sp);                                      // 0x006ca750: lq $s0, 0($sp)
    return;                                                     // 0x006ca754: jr $ra
    sp = sp + 0x20;                                             // 0x006ca758: addiu $sp, $sp, 0x20
}