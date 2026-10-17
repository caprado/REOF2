void func_006e66a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e66a0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e66a4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006e66a8: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006e66ac: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e66b0: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006e66b4: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e66b8: sd $s2, 0x20($sp)
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x006e66bc: lw $v1, 0x4c($s0)
    v0 = ((unsigned)v1 < (unsigned)s1) ? 1 : 0;                 // 0x006e66c0: sltu $v0, $v1, $s1
    if (v0 == 0) goto label_0x6e6720;                           // 0x006e66c4: beqz $v0, 0x6e6720
    v0 = s1;                                                    // 0x006e66c8: move $v0, $s1
    goto label_0x6e66e0;                                        // 0x006e66cc: b 0x6e66e0
    s2 = *(int32_t*)((s0) + 0x48);                              // 0x006e66d0: lw $s2, 0x48($s0)
label_0x6e66d4:
    goto label_0x6e6720;                                        // 0x006e66d4: b 0x6e6720
    v0 = a0;                                                    // 0x006e66d8: move $v0, $a0
    /* nop */                                                   // 0x006e66dc: nop 
label_0x6e66e0:
    v0 = 3;                                                     // 0x006e66e0: addiu $v0, $zero, 3
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006e66e4: lw $a0, 0xc($s0)
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006e66e8: sw $v0, 0x18($s0)
    a2 = s1 - v1;                                               // 0x006e66ec: subu $a2, $s1, $v1
    func_006c2ab0();  // 6c2ab0                                 // 0x006e66f0: jal 0x6c2ab0
    a1 = s2 + v1;                                               // 0x006e66f4: addu $a1, $s2, $v1
    a0 = v0;                                                    // 0x006e66f8: move $a0, $v0
    if (a0 <= 0) goto label_0x6e66d4;                           // 0x006e66fc: blez $a0, 0x6e66d4
    v1 = 1;                                                     // 0x006e6700: addiu $v1, $zero, 1
    v0 = *(int32_t*)((s0) + 0x4c);                              // 0x006e6704: lw $v0, 0x4c($s0)
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x006e6708: sw $v1, 0x18($s0)
    v1 = v0 + a0;                                               // 0x006e670c: addu $v1, $v0, $a0
    v0 = ((unsigned)v1 < (unsigned)s1) ? 1 : 0;                 // 0x006e6710: sltu $v0, $v1, $s1
    if (v0 != 0) goto label_0x6e66e0;                           // 0x006e6714: bnez $v0, 0x6e66e0
    *(uint32_t*)((s0) + 0x4c) = v1;                             // 0x006e6718: sw $v1, 0x4c($s0)
    v0 = v1;                                                    // 0x006e671c: move $v0, $v1
label_0x6e6720:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e6720: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e6724: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e6728: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e672c: ld $s0, 0($sp)
    return;                                                     // 0x006e6730: jr $ra
    sp = sp + 0x40;                                             // 0x006e6734: addiu $sp, $sp, 0x40
}