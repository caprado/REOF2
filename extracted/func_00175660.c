void func_00175660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00175660: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00175664: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00175668: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017566c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00175670: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00175674: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00175678: sd $ra, 0x18($sp)
    func_00169af0();  // 169af0                                 // 0x0017567c: jal 0x169af0
    s2 = a2;                                                    // 0x00175680: move $s2, $a2
    a1 = 0xff00 << 16;                                          // 0x00175684: lui $a1, 0xff00
    a0 = 0;                                                     // 0x00175688: move $a0, $zero
    if (v0 == 0) goto label_0x1756b0;                           // 0x0017568c: beqz $v0, 0x1756b0
    a1 = 0xff00011c;  // a1 | 0x11c                             // 0x00175690: ori $a1, $a1, 0x11c
    s0 = *(int64_t*)(sp);                                       // 0x00175694: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00175698: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017569c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001756a0: ld $ra, 0x18($sp)
    return func_001698d0();  // Tail call                       // 0x001756a4: j 0x1698d0
    sp = sp + 0x20;                                             // 0x001756a8: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x001756ac: nop 
label_0x1756b0:
    v0 = *(int32_t*)((s0) + 0x78);                              // 0x001756b0: lw $v0, 0x78($s0)
    if (v0 == 0) goto label_0x1756d0;                           // 0x001756b4: beqz $v0, 0x1756d0
    v0 = s0 + 0x10c;                                            // 0x001756b8: addiu $v0, $s0, 0x10c
    v1 = *(int32_t*)((s0) + 0x108);                             // 0x001756bc: lw $v1, 0x108($s0)
    *(uint32_t*)(s1) = v0;                                      // 0x001756c0: sw $v0, 0($s1)
    goto label_0x1756d8;                                        // 0x001756c4: b 0x1756d8
    *(uint32_t*)(s2) = v1;                                      // 0x001756c8: sw $v1, 0($s2)
    /* nop */                                                   // 0x001756cc: nop 
label_0x1756d0:
    *(uint32_t*)(s1) = 0;                                       // 0x001756d0: sw $zero, 0($s1)
    *(uint32_t*)(s2) = 0;                                       // 0x001756d4: sw $zero, 0($s2)
label_0x1756d8:
    s0 = *(int64_t*)(sp);                                       // 0x001756d8: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x001756dc: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001756e0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001756e4: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001756e8: ld $ra, 0x18($sp)
    return;                                                     // 0x001756ec: jr $ra
    sp = sp + 0x20;                                             // 0x001756f0: addiu $sp, $sp, 0x20
}