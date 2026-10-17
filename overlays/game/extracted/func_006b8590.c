void func_006b8590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b8590: addiu $sp, $sp, -0x20
    at = 0x31 << 16;                                            // 0x006b8594: lui $at, 0x31
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b8598: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x006b859c: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006b85a0: sq $s0, 0($sp)
    a0 = g_003137f5;  // Global at 0x003137f5                   // 0x006b85a4: lbu $a0, 0x37f5($at)
    s0 = 0x76 << 16;                                            // 0x006b85a8: lui $s0, 0x76
    if (a0 == v1) goto label_0x6b85c0;                          // 0x006b85ac: beq $a0, $v1, 0x6b85c0
    s0 = 0x00767110;  // s0 + 0x7110                            // 0x006b85b0: addiu $s0, $s0, 0x7110
    at = 0x76 << 16;                                            // 0x006b85b4: lui $at, 0x76
    goto label_0x6b864c;                                        // 0x006b85b8: b 0x6b864c
    g_00767110 = 0;  // Global at 0x00767110                    // 0x006b85bc: sw $zero, 0x7110($at)
label_0x6b85c0:
    v1 = g_00767110;  // Global at 0x00767110                   // 0x006b85c0: lw $v1, 0($s0)
    if (v1 == 0) goto label_0x6b864c;                           // 0x006b85c4: beqz $v1, 0x6b864c
    /* nop */                                                   // 0x006b85c8: nop 
    v1 = g_00767158;  // Global at 0x00767158                   // 0x006b85cc: lw $v1, 0x48($s0)
    if (v1 == 0) goto label_0x6b864c;                           // 0x006b85d0: beqz $v1, 0x6b864c
    a0 = 0x63;                                                  // 0x006b85d4: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x006b85d8: jal 0x1aefd0
    a1 = 1 << 16;                                               // 0x006b85dc: lui $a1, 1
    a0 = 0x5f;                                                  // 0x006b85e0: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x006b85e4: jal 0x1aefd0
    a1 = 5;                                                     // 0x006b85e8: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x006b85ec: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x006b85f0: jal 0x1aefd0
    a1 = 0;                                                     // 0x006b85f4: move $a1, $zero
    a0 = 0x6c;                                                  // 0x006b85f8: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x006b85fc: jal 0x1aefd0
    a1 = 0;                                                     // 0x006b8600: move $a1, $zero
    v1 = g_00767144;  // Global at 0x00767144                   // 0x006b8604: lw $v1, 0x34($s0)
    v0 = 0xf000 << 16;                                          // 0x006b8608: lui $v0, 0xf000
    a1 = 0x29 << 16;                                            // 0x006b860c: lui $a1, 0x29
    a1 = 0x0028fcb0;  // a1 + -0x350                            // 0x006b8610: addiu $a1, $a1, -0x350
    *(uint32_t*)(v1) = v0;                                      // 0x006b8614: sw $v0, 0($v1)
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x006b8618: sw $zero, 4($v1)
    *(uint32_t*)((v1) + 8) = 0;                                 // 0x006b861c: sw $zero, 8($v1)
    *(uint32_t*)((v1) + 0xc) = 0;                               // 0x006b8620: sw $zero, 0xc($v1)
    v0 = g_00767140;  // Global at 0x00767140                   // 0x006b8624: lw $v0, 0x30($s0)
    v0 = v0 << 2;                                               // 0x006b8628: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x006b862c: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0x20);                              // 0x006b8630: lw $v0, 0x20($v0)
    a0 = (int64_t)v0 << 0x24;                                   // 0x006b8634: dsll32 $a0, $v0, 4
    func_0018cd80();  // 18cd80                                 // 0x006b8638: jal 0x18cd80
    a0 = (uint64_t)a0 >> 0x24;                                  // 0x006b863c: dsrl32 $a0, $a0, 4
    a0 = 0x6c;                                                  // 0x006b8640: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x006b8644: jal 0x1aefd0
    a1 = 1;                                                     // 0x006b8648: addiu $a1, $zero, 1
label_0x6b864c:
    v1 = g_00767140;  // Global at 0x00767140                   // 0x006b864c: lw $v1, 0x30($s0)
    v1 = v1 ^ 1;                                                // 0x006b8650: xori $v1, $v1, 1
    g_00767140 = v1;  // Global at 0x00767140                   // 0x006b8654: sw $v1, 0x30($s0)
    v1 = g_00767140;  // Global at 0x00767140                   // 0x006b8658: lw $v1, 0x30($s0)
    v1 = v1 << 2;                                               // 0x006b865c: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x006b8660: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0x28);                              // 0x006b8664: lw $v1, 0x28($v1)
    g_00767144 = v1;  // Global at 0x00767144                   // 0x006b8668: sw $v1, 0x34($s0)
    v1 = g_00767158;  // Global at 0x00767158                   // 0x006b866c: lw $v1, 0x48($s0)
    g_0076715c = v1;  // Global at 0x0076715c                   // 0x006b8670: sw $v1, 0x4c($s0)
    g_00767158 = 0;  // Global at 0x00767158                    // 0x006b8674: sw $zero, 0x48($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b8678: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b867c: lq $s0, 0($sp)
    return;                                                     // 0x006b8680: jr $ra
    sp = sp + 0x20;                                             // 0x006b8684: addiu $sp, $sp, 0x20
}