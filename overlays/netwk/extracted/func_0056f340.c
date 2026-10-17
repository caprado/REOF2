void func_0056f340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0056f340: addiu $sp, $sp, -0x30
    at = 4 << 16;                                               // 0x0056f344: lui $at, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0056f348: sd $ra, 0x20($sp)
    at = 0x0004f694;  // at | 0xf694                            // 0x0056f34c: ori $at, $at, 0xf694
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056f350: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056f354: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0056f358: move $s1, $a0
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056f35c: lw $v0, -0x5d98($gp)
    a1 = *(int32_t*)(s1);                                       // 0x0056f360: lw $a1, 0($s1)
    func_0056e2f0();  // 56e2f0                                 // 0x0056f364: jal 0x56e2f0
    a0 = v0 + at;                                               // 0x0056f368: addu $a0, $v0, $at
    v1 = 4;                                                     // 0x0056f36c: addiu $v1, $zero, 4
    s0 = v0;                                                    // 0x0056f370: move $s0, $v0
    *(uint32_t*)((v0) + 0x104) = v1;                            // 0x0056f374: sw $v1, 0x104($v0)
    v1 = 1;                                                     // 0x0056f378: addiu $v1, $zero, 1
    *(uint8_t*)((v0) + 0x10c) = v1;                             // 0x0056f37c: sb $v1, 0x10c($v0)
    v1 = 2;                                                     // 0x0056f380: addiu $v1, $zero, 2
    func_0056eff0();  // 56eff0                                 // 0x0056f384: jal 0x56eff0
    *(uint8_t*)((v0) + 0x10d) = v1;                             // 0x0056f388: sb $v1, 0x10d($v0)
    func_0056ef00();  // 56ef00                                 // 0x0056f38c: jal 0x56ef00
    *(uint32_t*)((s0) + 0x110) = v0;                            // 0x0056f390: sw $v0, 0x110($s0)
    v1 = *(uint8_t*)(v0);                                       // 0x0056f394: lbu $v1, 0($v0)
    v0 = *(uint8_t*)((v0) + 1);                                 // 0x0056f398: lbu $v0, 1($v0)
    *(uint8_t*)((s0) + 0x108) = v1;                             // 0x0056f39c: sb $v1, 0x108($s0)
    *(uint8_t*)((s0) + 0x109) = v0;                             // 0x0056f3a0: sb $v0, 0x109($s0)
    func_00576d80();  // 576d80                                 // 0x0056f3a4: jal 0x576d80
    a0 = *(int32_t*)(s1);                                       // 0x0056f3a8: lw $a0, 0($s1)
    v1 = v0 & 0xff;                                             // 0x0056f3ac: andi $v1, $v0, 0xff
    if (v1 != 0) goto label_0x56f3cc;                           // 0x0056f3b0: bnez $v1, 0x56f3cc
    /* nop */                                                   // 0x0056f3b4: nop 
    a0 = 6;                                                     // 0x0056f3b8: addiu $a0, $zero, 6
    v1 = 2;                                                     // 0x0056f3bc: addiu $v1, $zero, 2
    *(uint32_t*)((s0) + 0x104) = a0;                            // 0x0056f3c0: sw $a0, 0x104($s0)
    *(uint8_t*)((s0) + 0x124) = v1;                             // 0x0056f3c4: sb $v1, 0x124($s0)
    *(uint8_t*)((s0) + 0x125) = 0;                              // 0x0056f3c8: sb $zero, 0x125($s0)
label_0x56f3cc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0056f3cc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056f3d0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056f3d4: lq $s0, 0($sp)
    return;                                                     // 0x0056f3d8: jr $ra
    sp = sp + 0x30;                                             // 0x0056f3dc: addiu $sp, $sp, 0x30
}