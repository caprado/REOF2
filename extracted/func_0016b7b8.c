void func_0016b7b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0016b7b8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0016b7bc: sd $s0, 0x10($sp)
    a3 = sp;                                                    // 0x0016b7c0: move $a3, $sp
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0016b7c4: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x0016b7c8: move $s2, $a2
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0016b7cc: sd $s3, 0x28($sp)
    s0 = s2 + 0x24;                                             // 0x0016b7d0: addiu $s0, $s2, 0x24
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0016b7d4: sd $s4, 0x30($sp)
    s4 = a0;                                                    // 0x0016b7d8: move $s4, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0016b7dc: sd $s1, 0x18($sp)
    t0 = sp + 4;                                                // 0x0016b7e0: addiu $t0, $sp, 4
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x0016b7e4: sd $ra, 0x38($sp)
    s1 = *(int32_t*)(a1);                                       // 0x0016b7e8: lw $s1, 0($a1)
    a1 = s0;                                                    // 0x0016b7ec: move $a1, $s0
    a2 = *(int32_t*)((s0) + 0x160);                             // 0x0016b7f0: lw $a2, 0x160($s0)
    func_001560c0();  // 1560c0                                 // 0x0016b7f4: jal 0x1560c0
    a0 = s1;                                                    // 0x0016b7f8: move $a0, $s1
    a0 = s1;                                                    // 0x0016b7fc: move $a0, $s1
    a2 = *(int32_t*)((s0) + 0x164);                             // 0x0016b800: lw $a2, 0x164($s0)
    a1 = s2 + 0xd4;                                             // 0x0016b804: addiu $a1, $s2, 0xd4
    a3 = sp;                                                    // 0x0016b808: move $a3, $sp
    t0 = sp + 4;                                                // 0x0016b80c: addiu $t0, $sp, 4
    func_001560c0();  // 1560c0                                 // 0x0016b810: jal 0x1560c0
    s3 = v0;                                                    // 0x0016b814: move $s3, $v0
    v1 = v0;                                                    // 0x0016b818: move $v1, $v0
    a1 = 0xff00 << 16;                                          // 0x0016b81c: lui $a1, 0xff00
    if (s3 != 0) goto label_0x16b830;                           // 0x0016b820: bnez $s3, 0x16b830
    a0 = s4;                                                    // 0x0016b824: move $a0, $s4
    if (v1 == 0) goto label_0x16b83c;                           // 0x0016b828: beqz $v1, 0x16b83c
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0016b82c: ld $s0, 0x10($sp)
label_0x16b830:
    func_001698d0();  // 1698d0                                 // 0x0016b830: jal 0x1698d0
    a1 = 0xff000d0d;  // a1 | 0xd0d                             // 0x0016b834: ori $a1, $a1, 0xd0d
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0016b838: ld $s0, 0x10($sp)
label_0x16b83c:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0016b83c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0016b840: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0016b844: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0016b848: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0016b84c: ld $ra, 0x38($sp)
    return;                                                     // 0x0016b850: jr $ra
    sp = sp + 0x40;                                             // 0x0016b854: addiu $sp, $sp, 0x40
}