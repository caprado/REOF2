void func_006bb030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bb030: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bb034: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006bb038: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006bb03c: move $s2, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bb040: sd $ra, 0x30($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006bb044: sd $s0, 0($sp)
    func_006ec260();  // 6ec260                                 // 0x006bb048: jal 0x6ec260
    a0 = *(int32_t*)((s2) + 0x170);                             // 0x006bb04c: lw $a0, 0x170($s2)
    s1 = v0;                                                    // 0x006bb050: move $s1, $v0
    if (s1 >= 0) goto label_0x6bb080;                           // 0x006bb054: bgez $s1, 0x6bb080
    v0 = s1;                                                    // 0x006bb058: move $v0, $s1
    s0 = 0x71 << 16;                                            // 0x006bb05c: lui $s0, 0x71
    func_006d3410();  // 6d3410                                 // 0x006bb060: jal 0x6d3410
    s0 = 0x00709c70;  // s0 + -0x6390                           // 0x006bb064: addiu $s0, $s0, -0x6390
    a0 = s0;                                                    // 0x006bb068: move $a0, $s0
    func_00116508();  // 116508                                 // 0x006bb06c: jal 0x116508
    a1 = v0;                                                    // 0x006bb070: move $a1, $v0
    v0 = -0x7d2;                                                // 0x006bb074: addiu $v0, $zero, -0x7d2
    *(uint32_t*)((s2) + 0x168) = v0;                            // 0x006bb078: sw $v0, 0x168($s2)
    v0 = s1;                                                    // 0x006bb07c: move $v0, $s1
label_0x6bb080:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bb080: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bb084: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006bb088: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bb08c: ld $s0, 0($sp)
    return;                                                     // 0x006bb090: jr $ra
    sp = sp + 0x40;                                             // 0x006bb094: addiu $sp, $sp, 0x40
}