void func_006bd118() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bd118: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bd11c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006bd120: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bd124: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x006bd128: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006bd12c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006bd130: sd $ra, 0x18($sp)
    s0 = *(int32_t*)((s2) + 4);                                 // 0x006bd134: lw $s0, 4($s2)
    v0 = *(int32_t*)(s1);                                       // 0x006bd138: lw $v0, 0($s1)
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006bd13c: slt $v0, $v0, $s0
    if (v0 == 0) goto label_0x6bd158;                           // 0x006bd140: beqz $v0, 0x6bd158
    a0 = s0;                                                    // 0x006bd144: move $a0, $s0
    func_006beec8();  // 6beec8                                 // 0x006bd148: jal 0x6beec8
    /* nop */                                                   // 0x006bd14c: nop 
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6bd174; } // 0x006bd150: bnezl $v0, 0x6bd174
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd154: ld $s0, 0($sp)
label_0x6bd158:
    a1 = *(int32_t*)((s2) + 8);                                 // 0x006bd158: lw $a1, 8($s2)
    a2 = s0 << 3;                                               // 0x006bd15c: sll $a2, $s0, 3
    func_006c8d48();  // 6c8d48                                 // 0x006bd160: jal 0x6c8d48
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006bd164: lw $a0, 8($s1)
    *(uint32_t*)((s1) + 4) = s0;                                // 0x006bd168: sw $s0, 4($s1)
    v0 = 0;                                                     // 0x006bd16c: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x006bd170: ld $s0, 0($sp)
label_0x6bd174:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bd174: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bd178: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006bd17c: ld $ra, 0x18($sp)
    return;                                                     // 0x006bd180: jr $ra
    sp = sp + 0x20;                                             // 0x006bd184: addiu $sp, $sp, 0x20
}