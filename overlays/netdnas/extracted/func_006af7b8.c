void func_006af7b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006af7b8: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006af7bc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006af7c0: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006af7c4: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006af7c8: sd $s2, 0x10($sp)
    s2 = 0x73 << 16;                                            // 0x006af7cc: lui $s2, 0x73
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006af7d0: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006af7d4: sd $ra, 0x20($sp)
    s0 = 0x0072ff30;  // s2 + -0xd0                             // 0x006af7d8: addiu $s0, $s2, -0xd0
    v0 = 1 << 16;                                               // 0x006af7dc: lui $v0, 1
    v0 = v0 + s0;                                               // 0x006af7e0: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0x720);                             // 0x006af7e4: lw $v0, 0x720($v0)
    at = 1 << 16;                                               // 0x006af7e8: lui $at, 1
    at = 0x00010544;  // at | 0x544                             // 0x006af7ec: ori $at, $at, 0x544
    s0 = at + s0;                                               // 0x006af7f0: addu $s0, $at, $s0
    /* call function at address in v0 */                        // 0x006af7f4: jalr $v0
    s3 = a0;                                                    // 0x006af7f8: move $s3, $a0
    a0 = 0;                                                     // 0x006af7fc: move $a0, $zero
label_0x6af800:
    v1 = s0 + a0;                                               // 0x006af800: addu $v1, $s0, $a0
    a0 = a0 + 1;                                                // 0x006af804: addiu $a0, $a0, 1
    v0 = ((unsigned)a0 < (unsigned)0x20) ? 1 : 0;               // 0x006af808: sltiu $v0, $a0, 0x20
    /* nop */                                                   // 0x006af80c: nop 
    /* nop */                                                   // 0x006af810: nop 
    if (v0 != 0) goto label_0x6af800;                           // 0x006af814: bnez $v0, 0x6af800
    *(uint8_t*)(v1) = 0;                                        // 0x006af818: sb $zero, 0($v1)
    s0 = s2 + -0xd0;                                            // 0x006af81c: addiu $s0, $s2, -0xd0
    a0 = 1 << 16;                                               // 0x006af820: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006af824: addu $a0, $a0, $s0
    func_00114320();  // 114320                                 // 0x006af828: jal 0x114320
    a0 = *(int32_t*)((a0) + 0x6d4);                             // 0x006af82c: lw $a0, 0x6d4($a0)
    if (s1 != 0) goto label_0x6af844;                           // 0x006af830: bnez $s1, 0x6af844
    a1 = -1;                                                    // 0x006af834: addiu $a1, $zero, -1
    a1 = 1 << 16;                                               // 0x006af838: lui $a1, 1
    a1 = a1 + s0;                                               // 0x006af83c: addu $a1, $a1, $s0
    a1 = *(int32_t*)((a1) + 0x6b4);                             // 0x006af840: lw $a1, 0x6b4($a1)
label_0x6af844:
    a2 = s3;                                                    // 0x006af844: move $a2, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006af848: ld $s3, 0x18($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006af84c: ld $s0, 0($sp)
    a0 = 0;                                                     // 0x006af850: move $a0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006af854: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006af858: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006af85c: ld $ra, 0x20($sp)
    return func_006af8d0();  // Tail call                       // 0x006af860: j 0x6af8d0
    sp = sp + 0x30;                                             // 0x006af864: addiu $sp, $sp, 0x30
}