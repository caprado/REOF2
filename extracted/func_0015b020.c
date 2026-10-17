void func_0015b020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0015b020: addiu $sp, $sp, -0x30
    v0 = -0x40;                                                 // 0x0015b024: addiu $v0, $zero, -0x40
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0015b028: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x0015b02c: move $s3, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015b030: sd $s1, 8($sp)
    s1 = s3 << 5;                                               // 0x0015b034: sll $s1, $s3, 5
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0015b038: sd $s2, 0x10($sp)
    s2 = a1 + 0x3f;                                             // 0x0015b03c: addiu $s2, $a1, 0x3f
    s1 = s1 - s3;                                               // 0x0015b040: subu $s1, $s1, $s3
    s2 = s2 & v0;                                               // 0x0015b044: and $s2, $s2, $v0
    s1 = s1 << 5;                                               // 0x0015b048: sll $s1, $s1, 5
    a2 = s3 << 8;                                               // 0x0015b04c: sll $a2, $s3, 8
    s1 = s2 + s1;                                               // 0x0015b050: addu $s1, $s2, $s1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0015b054: sd $s4, 0x20($sp)
    a2 = a2 + 0x800;                                            // 0x0015b058: addiu $a2, $a2, 0x800
    a0 = s2;                                                    // 0x0015b05c: move $a0, $s2
    s4 = s1 + 0x1520;                                           // 0x0015b060: addiu $s4, $s1, 0x1520
    a1 = 0;                                                     // 0x0015b064: move $a1, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x0015b068: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0015b06c: sd $ra, 0x28($sp)
    func_00155f90();  // 155f90                                 // 0x0015b070: jal 0x155f90
    s0 = 0x25 << 16;                                            // 0x0015b074: lui $s0, 0x25
    a0 = s4;                                                    // 0x0015b078: move $a0, $s4
    func_0015b350();  // 15b350                                 // 0x0015b07c: jal 0x15b350
    a1 = 0xae0;                                                 // 0x0015b080: addiu $a1, $zero, 0xae0
    a1 = 0x22 << 16;                                            // 0x0015b084: lui $a1, 0x22
    s0 = 0x002563f0;  // s0 + 0x63f0                            // 0x0015b088: addiu $s0, $s0, 0x63f0
    a1 = 0x00226e90;  // a1 + 0x6e90                            // 0x0015b08c: addiu $a1, $a1, 0x6e90
    a0 = s0;                                                    // 0x0015b090: move $a0, $s0
    func_00155db0();  // 155db0                                 // 0x0015b094: jal 0x155db0
    a2 = 0x10;                                                  // 0x0015b098: addiu $a2, $zero, 0x10
    g_0025643c = s1;  // Global at 0x0025643c                   // 0x0015b09c: sw $s1, 0x4c($s0)
    g_00256448 = s2;  // Global at 0x00256448                   // 0x0015b0a0: sw $s2, 0x58($s0)
    g_00256440 = s4;  // Global at 0x00256440                   // 0x0015b0a4: sw $s4, 0x50($s0)
    g_00256444 = s3;  // Global at 0x00256444                   // 0x0015b0a8: sw $s3, 0x54($s0)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015b0ac: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0015b0b0: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0015b0b4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0015b0b8: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0015b0bc: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0015b0c0: ld $ra, 0x28($sp)
    return;                                                     // 0x0015b0c4: jr $ra
    sp = sp + 0x30;                                             // 0x0015b0c8: addiu $sp, $sp, 0x30
}