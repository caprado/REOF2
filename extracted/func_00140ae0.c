void func_00140ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00140ae0: addiu $sp, $sp, -0x20
    v0 = 0x25 << 16;                                            // 0x00140ae4: lui $v0, 0x25
    *(uint64_t*)(sp) = s0;                                      // 0x00140ae8: sd $s0, 0($sp)
    s0 = 0x25 << 16;                                            // 0x00140aec: lui $s0, 0x25
    v0 = 0x00255d80;  // v0 + 0x5d80                            // 0x00140af0: addiu $v0, $v0, 0x5d80
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00140af4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00140af8: sd $ra, 0x10($sp)
    s0 = 0x00255e80;  // s0 + 0x5e80                            // 0x00140afc: addiu $s0, $s0, 0x5e80
    g_00255d80 = a0;  // Global at 0x00255d80                   // 0x00140b00: sw $a0, 0($v0)
    a0 = 0x2a;                                                  // 0x00140b04: addiu $a0, $zero, 0x2a
    g_00255d84 = a1;  // Global at 0x00255d84                   // 0x00140b08: sw $a1, 4($v0)
    a1 = v0;                                                    // 0x00140b0c: move $a1, $v0
    g_00255d88 = a2;  // Global at 0x00255d88                   // 0x00140b10: sw $a2, 8($v0)
    a2 = 3;                                                     // 0x00140b14: addiu $a2, $zero, 3
    s1 = a3;                                                    // 0x00140b18: move $s1, $a3
    a3 = s0;                                                    // 0x00140b1c: move $a3, $s0
    func_00139120();  // 139120                                 // 0x00140b20: jal 0x139120
    t0 = 1;                                                     // 0x00140b24: addiu $t0, $zero, 1
    v1 = g_00255e84;  // Global at 0x00255e84                   // 0x00140b28: lw $v1, 4($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00140b2c: ld $ra, 0x10($sp)
    *(uint32_t*)(s1) = v1;                                      // 0x00140b30: sw $v1, 0($s1)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00140b34: ld $s1, 8($sp)
    v0 = g_00255e80;  // Global at 0x00255e80                   // 0x00140b38: lw $v0, 0($s0)
    s0 = *(int64_t*)(sp);                                       // 0x00140b3c: ld $s0, 0($sp)
    return;                                                     // 0x00140b40: jr $ra
    sp = sp + 0x20;                                             // 0x00140b44: addiu $sp, $sp, 0x20
}