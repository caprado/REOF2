void func_006d35c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d35c0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d35c4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d35c8: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006d35cc: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d35d0: sd $ra, 0x20($sp)
    func_006d33e8();  // 6d33e8                                 // 0x006d35d4: jal 0x6d33e8
    s0 = a0;                                                    // 0x006d35d8: move $s0, $a0
    v1 = *(int32_t*)((v0) + 0x188);                             // 0x006d35dc: lw $v1, 0x188($v0)
    a0 = 0xf;                                                   // 0x006d35e0: addiu $a0, $zero, 0xf
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d35e4: ld $ra, 0x20($sp)
    if (v1 == 0) v1 = a0;                                       // 0x006d35e8: movz $v1, $a0, $v1
    v1 = v1 << 2;                                               // 0x006d35ec: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x006d35f0: addu $v1, $v0, $v1
    *(uint32_t*)((v1) + 0x88) = s0;                             // 0x006d35f4: sw $s0, 0x88($v1)
    s0 = *(int64_t*)(sp);                                       // 0x006d35f8: ld $s0, 0($sp)
    a0 = *(int32_t*)((v0) + 0x188);                             // 0x006d35fc: lw $a0, 0x188($v0)
    a0 = a0 << 2;                                               // 0x006d3600: sll $a0, $a0, 2
    v0 = v0 + a0;                                               // 0x006d3604: addu $v0, $v0, $a0
    *(uint32_t*)((v0) + 0xc8) = s1;                             // 0x006d3608: sw $s1, 0xc8($v0)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d360c: ld $s1, 0x10($sp)
    return;                                                     // 0x006d3610: jr $ra
    sp = sp + 0x30;                                             // 0x006d3614: addiu $sp, $sp, 0x30
}