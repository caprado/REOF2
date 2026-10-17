void func_006d16b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d16b0: addiu $sp, $sp, -0x30
    a1 = 0x12;                                                  // 0x006d16b4: addiu $a1, $zero, 0x12
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d16b8: sd $s0, 0x10($sp)
    a2 = 1;                                                     // 0x006d16bc: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d16c0: sd $ra, 0x20($sp)
    s0 = 0;                                                     // 0x006d16c4: move $s0, $zero
    a3 = 0;                                                     // 0x006d16c8: move $a3, $zero
    t0 = sp;                                                    // 0x006d16cc: move $t0, $sp
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006d16d0: lw $a0, 4($a0)
    func_006df780();  // 6df780                                 // 0x006d16d4: jal 0x6df780
    t1 = 0;                                                     // 0x006d16d8: move $t1, $zero
    if (v0 != 0) goto label_0x6d1704;                           // 0x006d16dc: bnez $v0, 0x6d1704
    v0 = s0;                                                    // 0x006d16e0: move $v0, $s0
    v0 = *(int32_t*)(sp);                                       // 0x006d16e4: lw $v0, 0($sp)
    s0 = *(int32_t*)((v0) + 0x10);                              // 0x006d16e8: lw $s0, 0x10($v0)
    if (s0 <= 0) goto label_0x6d1700;                           // 0x006d16ec: blez $s0, 0x6d1700
    a0 = s0 + -1;                                               // 0x006d16f0: addiu $a0, $s0, -1
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x006d16f4: lw $v0, 0xc($v0)
    v1 = *(uint8_t*)(v0);                                       // 0x006d16f8: lbu $v1, 0($v0)
    if (v1 == 0) s0 = a0;                                       // 0x006d16fc: movz $s0, $a0, $v1
label_0x6d1700:
    v0 = s0;                                                    // 0x006d1700: move $v0, $s0
label_0x6d1704:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d1704: ld $ra, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d1708: ld $s0, 0x10($sp)
    return;                                                     // 0x006d170c: jr $ra
    sp = sp + 0x30;                                             // 0x006d1710: addiu $sp, $sp, 0x30
}