void func_0011f300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0011f300: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0011f304: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0011f308: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x0011f30c: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x0011f310: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0011f314: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0011f318: sd $ra, 0x40($sp)
    func_0011d320();  // 11d320                                 // 0x0011f31c: jal 0x11d320
    s0 = a0;                                                    // 0x0011f320: move $s0, $a0
    v1 = 0x1f << 16;                                            // 0x0011f324: lui $v1, 0x1f
    a1 = 0x1f << 16;                                            // 0x0011f328: lui $a1, 0x1f
    s3 = g_001f1a08;  // Global at 0x001f1a08                   // 0x0011f32c: lw $s3, 0x1a08($v1)
    s2 = v0;                                                    // 0x0011f330: move $s2, $v0
    g_001f1a0c = s1;  // Global at 0x001f1a0c                   // 0x0011f334: sw $s1, 0x1a0c($a1)
    a0 = s0;                                                    // 0x0011f338: move $a0, $s0
    g_001f1a08 = s0;  // Global at 0x001f1a08                   // 0x0011f33c: sw $s0, 0x1a08($v1)
    a2 = s1 << 4;                                               // 0x0011f340: sll $a2, $s1, 4
    func_00107c70();  // 107c70                                 // 0x0011f344: jal 0x107c70
    a1 = 0;                                                     // 0x0011f348: move $a1, $zero
    if (s2 == 0) goto label_0x11f360;                           // 0x0011f34c: beqz $s2, 0x11f360
    v0 = s3;                                                    // 0x0011f350: move $v0, $s3
    func_0011d378();  // 11d378                                 // 0x0011f354: jal 0x11d378
    /* nop */                                                   // 0x0011f358: nop 
    v0 = s3;                                                    // 0x0011f35c: move $v0, $s3
label_0x11f360:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0011f360: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x0011f364: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0011f368: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0011f36c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0011f370: ld $s0, 0($sp)
    return;                                                     // 0x0011f374: jr $ra
    sp = sp + 0x50;                                             // 0x0011f378: addiu $sp, $sp, 0x50
}