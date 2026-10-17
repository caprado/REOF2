void func_006cb1c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006cb1c0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006cb1c4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006cb1c8: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006cb1cc: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006cb1d0: sd $s2, 0x20($sp)
    s0 = a1;                                                    // 0x006cb1d4: move $s0, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006cb1d8: sd $ra, 0x30($sp)
    s2 = 0;                                                     // 0x006cb1dc: move $s2, $zero
    func_006bfb10();  // 6bfb10                                 // 0x006cb1e0: jal 0x6bfb10
    a1 = 0;                                                     // 0x006cb1e4: move $a1, $zero
    if (v0 <= 0) goto label_0x6cb224;                           // 0x006cb1e8: blez $v0, 0x6cb224
    v0 = s2;                                                    // 0x006cb1ec: move $v0, $s2
    if (s0 == 0) goto label_0x6cb228;                           // 0x006cb1f0: beqz $s0, 0x6cb228
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cb1f4: ld $ra, 0x30($sp)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006cb1f8: lw $v0, 0xc($s1)
    if (v0 == 0) goto label_0x6cb220;                           // 0x006cb1fc: beqz $v0, 0x6cb220
    a0 = 0x2d;                                                  // 0x006cb200: addiu $a0, $zero, 0x2d
    v1 = *(int32_t*)(v0);                                       // 0x006cb204: lw $v1, 0($v0)
    s2 = 1;                                                     // 0x006cb208: addiu $s2, $zero, 1
    *(uint64_t*)((s0) + 8) = v1;                                // 0x006cb20c: sd $v1, 8($s0)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006cb210: lw $v0, 0xc($s1)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006cb214: lw $v1, 4($v0)
    *(uint32_t*)(s0) = a0;                                      // 0x006cb218: sw $a0, 0($s0)
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x006cb21c: sw $v1, 0x10($s0)
label_0x6cb220:
    v0 = s2;                                                    // 0x006cb220: move $v0, $s2
label_0x6cb224:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cb224: ld $ra, 0x30($sp)
label_0x6cb228:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006cb228: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006cb22c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cb230: ld $s0, 0($sp)
    return;                                                     // 0x006cb234: jr $ra
    sp = sp + 0x40;                                             // 0x006cb238: addiu $sp, $sp, 0x40
}