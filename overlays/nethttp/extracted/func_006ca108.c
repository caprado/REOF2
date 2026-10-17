void func_006ca108() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006ca108: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ca10c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ca110: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006ca114: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ca118: sd $s1, 0x10($sp)
    s2 = 0;                                                     // 0x006ca11c: move $s2, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006ca120: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006ca124: move $s1, $a0
    s0 = a1;                                                    // 0x006ca128: move $s0, $a1
    if (s0 == 0) goto label_0x6ca184;                           // 0x006ca12c: beqz $s0, 0x6ca184
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006ca130: sd $ra, 0x40($sp)
    func_001ca4f0();  // 1ca4f0                                 // 0x006ca134: jal 0x1ca4f0
    /* nop */                                                   // 0x006ca138: nop 
    *(uint32_t*)(v0) = 0;                                       // 0x006ca13c: sw $zero, 0($v0)
    a1 = s0;                                                    // 0x006ca140: move $a1, $s0
    a2 = s3;                                                    // 0x006ca144: move $a2, $s3
    a3 = 0;                                                     // 0x006ca148: move $a3, $zero
    func_001cabc0();  // 1cabc0                                 // 0x006ca14c: jal 0x1cabc0
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006ca150: lw $a0, 0x1c($s1)
    s2 = (int64_t)v0 << 0x20;                                   // 0x006ca154: dsll32 $s2, $v0, 0
    s2 = (int64_t)s2 >> 0x20;                                   // 0x006ca158: dsra32 $s2, $s2, 0
    func_006c27c0();  // 6c27c0                                 // 0x006ca15c: jal 0x6c27c0
    a0 = s1;                                                    // 0x006ca160: move $a0, $s1
    if (s2 > 0) goto label_0x6ca188;                            // 0x006ca164: bgtz $s2, 0x6ca188
    v0 = s2;                                                    // 0x006ca168: move $v0, $s2
    func_006f5720();  // 6f5720                                 // 0x006ca16c: jal 0x6f5720
    a0 = s2;                                                    // 0x006ca170: move $a0, $s2
    if (v0 == 0) goto label_0x6ca188;                           // 0x006ca174: beqz $v0, 0x6ca188
    v0 = s2;                                                    // 0x006ca178: move $v0, $s2
    func_006c2788();  // 6c2788                                 // 0x006ca17c: jal 0x6c2788
    a0 = s1;                                                    // 0x006ca180: move $a0, $s1
label_0x6ca184:
    v0 = s2;                                                    // 0x006ca184: move $v0, $s2
label_0x6ca188:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ca188: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ca18c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ca190: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ca194: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca198: ld $s0, 0($sp)
    return;                                                     // 0x006ca19c: jr $ra
    sp = sp + 0x50;                                             // 0x006ca1a0: addiu $sp, $sp, 0x50
}