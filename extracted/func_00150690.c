void func_00150690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00150690: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00150694: sd $s0, 0($sp)
    s0 = a0 + 0x128;                                            // 0x00150698: addiu $s0, $a0, 0x128
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015069c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x001506a0: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001506a4: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x001506a8: sd $ra, 0x18($sp)
    func_00155af8();  // 155af8                                 // 0x001506ac: jal 0x155af8
    s2 = a2;                                                    // 0x001506b0: move $s2, $a2
    a1 = 0xff03 << 16;                                          // 0x001506b4: lui $a1, 0xff03
    a0 = 0;                                                     // 0x001506b8: move $a0, $zero
    if (v0 == 0) goto label_0x1506e0;                           // 0x001506bc: beqz $v0, 0x1506e0
    a1 = 0xff03020e;  // a1 | 0x20e                             // 0x001506c0: ori $a1, $a1, 0x20e
    s0 = *(int64_t*)(sp);                                       // 0x001506c4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001506c8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001506cc: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001506d0: ld $ra, 0x18($sp)
    return func_00150330();  // Tail call                       // 0x001506d4: j 0x150330
    sp = sp + 0x20;                                             // 0x001506d8: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x001506dc: nop 
label_0x1506e0:
    v0 = *(int32_t*)((s0) + 0xd0);                              // 0x001506e0: lw $v0, 0xd0($s0)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001506e4: ld $ra, 0x18($sp)
    *(uint32_t*)(s1) = v0;                                      // 0x001506e8: sw $v0, 0($s1)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001506ec: ld $s1, 8($sp)
    v1 = *(int32_t*)((s0) + 0xd4);                              // 0x001506f0: lw $v1, 0xd4($s0)
    s0 = *(int64_t*)(sp);                                       // 0x001506f4: ld $s0, 0($sp)
    *(uint32_t*)(s2) = v1;                                      // 0x001506f8: sw $v1, 0($s2)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001506fc: ld $s2, 0x10($sp)
    return;                                                     // 0x00150700: jr $ra
    sp = sp + 0x20;                                             // 0x00150704: addiu $sp, $sp, 0x20
}