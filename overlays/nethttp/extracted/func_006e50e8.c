void func_006e50e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006e50e8: addiu $sp, $sp, -0x70
    t0 = t0 ^ 2;                                                // 0x006e50ec: xori $t0, $t0, 2
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006e50f0: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e50f4: sd $s0, 0x10($sp)
    s4 = a0;                                                    // 0x006e50f8: move $s4, $a0
    s0 = 0x800;                                                 // 0x006e50fc: addiu $s0, $zero, 0x800
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e5100: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e5104: sd $s2, 0x30($sp)
    s3 = a1;                                                    // 0x006e5108: move $s3, $a1
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e510c: sd $s1, 0x20($sp)
    s2 = a2;                                                    // 0x006e5110: move $s2, $a2
    if (t0 != 0) s0 = 0;                                        // 0x006e5114: movn $s0, $zero, $t0
    a0 = a3;                                                    // 0x006e5118: move $a0, $a3
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006e511c: sd $ra, 0x60($sp)
    func_006e55a0();  // 6e55a0                                 // 0x006e5120: jal 0x6e55a0
    s1 = 0;                                                     // 0x006e5124: move $s1, $zero
    if (v0 == 0) goto label_0x6e5158;                           // 0x006e5128: beqz $v0, 0x6e5158
    a0 = v0;                                                    // 0x006e512c: move $a0, $v0
    a3 = 0xffff << 16;                                          // 0x006e5130: lui $a3, 0xffff
    a1 = s2;                                                    // 0x006e5134: move $a1, $s2
    t0 = s3;                                                    // 0x006e5138: move $t0, $s3
    t1 = s4;                                                    // 0x006e513c: move $t1, $s4
    t2 = s0;                                                    // 0x006e5140: move $t2, $s0
    a2 = sp;                                                    // 0x006e5144: move $a2, $sp
    func_006dc410();  // 6dc410                                 // 0x006e5148: jal 0x6dc410
    a3 = 0xffffffff;  // a3 | 0xffff                            // 0x006e514c: ori $a3, $a3, 0xffff
    v1 = *(int32_t*)(sp);                                       // 0x006e5150: lw $v1, 0($sp)
    if (v0 == 0) s1 = v1;                                       // 0x006e5154: movz $s1, $v1, $v0
label_0x6e5158:
    v0 = s1;                                                    // 0x006e5158: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006e515c: ld $ra, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006e5160: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e5164: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e5168: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e516c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e5170: ld $s0, 0x10($sp)
    return;                                                     // 0x006e5174: jr $ra
    sp = sp + 0x70;                                             // 0x006e5178: addiu $sp, $sp, 0x70
}