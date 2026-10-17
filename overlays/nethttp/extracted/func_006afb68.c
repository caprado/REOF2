void func_006afb68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006afb68: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006afb6c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006afb70: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006afb74: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006afb78: sd $ra, 0x20($sp)
    v0 = s1 & 1;                                                // 0x006afb7c: andi $v0, $s1, 1
    if (v0 == 0) goto label_0x6afb9c;                           // 0x006afb80: beqz $v0, 0x6afb9c
    s0 = a0;                                                    // 0x006afb84: move $s0, $a0
    a1 = 0x71 << 16;                                            // 0x006afb88: lui $a1, 0x71
    a0 = *(int32_t*)((s0) + 0xbc);                              // 0x006afb8c: lw $a0, 0xbc($s0)
    func_006b2c08();  // 6b2c08                                 // 0x006afb90: jal 0x6b2c08
    a1 = 0x00709060;  // a1 + -0x6fa0                           // 0x006afb94: addiu $a1, $a1, -0x6fa0
    *(uint32_t*)((s0) + 0xbc) = v0;                             // 0x006afb98: sw $v0, 0xbc($s0)
label_0x6afb9c:
    v0 = s1 & 2;                                                // 0x006afb9c: andi $v0, $s1, 2
    if (v0 == 0) goto label_0x6afbc0;                           // 0x006afba0: beqz $v0, 0x6afbc0
    v0 = s1 & 4;                                                // 0x006afba4: andi $v0, $s1, 4
    a1 = 0x71 << 16;                                            // 0x006afba8: lui $a1, 0x71
    a0 = *(int32_t*)((s0) + 0xbc);                              // 0x006afbac: lw $a0, 0xbc($s0)
    func_006b2c08();  // 6b2c08                                 // 0x006afbb0: jal 0x6b2c08
    a1 = 0x00709070;  // a1 + -0x6f90                           // 0x006afbb4: addiu $a1, $a1, -0x6f90
    *(uint32_t*)((s0) + 0xbc) = v0;                             // 0x006afbb8: sw $v0, 0xbc($s0)
    v0 = s1 & 4;                                                // 0x006afbbc: andi $v0, $s1, 4
label_0x6afbc0:
    if (v0 == 0) goto label_0x6afbe0;                           // 0x006afbc0: beqz $v0, 0x6afbe0
    v0 = s1 & 0x80;                                             // 0x006afbc4: andi $v0, $s1, 0x80
    a1 = 0x71 << 16;                                            // 0x006afbc8: lui $a1, 0x71
    a0 = *(int32_t*)((s0) + 0xbc);                              // 0x006afbcc: lw $a0, 0xbc($s0)
    func_006b2c08();  // 6b2c08                                 // 0x006afbd0: jal 0x6b2c08
    a1 = 0x007090a0;  // a1 + -0x6f60                           // 0x006afbd4: addiu $a1, $a1, -0x6f60
    *(uint32_t*)((s0) + 0xbc) = v0;                             // 0x006afbd8: sw $v0, 0xbc($s0)
    v0 = s1 & 0x80;                                             // 0x006afbdc: andi $v0, $s1, 0x80
label_0x6afbe0:
    if (v0 == 0) goto label_0x6afc00;                           // 0x006afbe0: beqz $v0, 0x6afc00
    v0 = s1 & 8;                                                // 0x006afbe4: andi $v0, $s1, 8
    a1 = 0x71 << 16;                                            // 0x006afbe8: lui $a1, 0x71
    a0 = *(int32_t*)((s0) + 0xbc);                              // 0x006afbec: lw $a0, 0xbc($s0)
    func_006b2c08();  // 6b2c08                                 // 0x006afbf0: jal 0x6b2c08
    a1 = 0x00709088;  // a1 + -0x6f78                           // 0x006afbf4: addiu $a1, $a1, -0x6f78
    *(uint32_t*)((s0) + 0xbc) = v0;                             // 0x006afbf8: sw $v0, 0xbc($s0)
    v0 = s1 & 8;                                                // 0x006afbfc: andi $v0, $s1, 8
label_0x6afc00:
    if (v0 == 0) goto label_0x6afc2c;                           // 0x006afc00: beqz $v0, 0x6afc2c
    a1 = 0x71 << 16;                                            // 0x006afc04: lui $a1, 0x71
    a0 = *(int32_t*)((s0) + 0xbc);                              // 0x006afc08: lw $a0, 0xbc($s0)
    func_006b2c08();  // 6b2c08                                 // 0x006afc0c: jal 0x6b2c08
    a1 = 0x007090c8;  // a1 + -0x6f38                           // 0x006afc10: addiu $a1, $a1, -0x6f38
    a1 = 0x71 << 16;                                            // 0x006afc14: lui $a1, 0x71
    a0 = v0;                                                    // 0x006afc18: move $a0, $v0
    a1 = 0x007090e0;  // a1 + -0x6f20                           // 0x006afc1c: addiu $a1, $a1, -0x6f20
    func_006b2c08();  // 6b2c08                                 // 0x006afc20: jal 0x6b2c08
    *(uint32_t*)((s0) + 0xbc) = v0;                             // 0x006afc24: sw $v0, 0xbc($s0)
    *(uint32_t*)((s0) + 0xbc) = v0;                             // 0x006afc28: sw $v0, 0xbc($s0)
label_0x6afc2c:
    v0 = s1 & 0x10;                                             // 0x006afc2c: andi $v0, $s1, 0x10
    if (v0 == 0) goto label_0x6afc50;                           // 0x006afc30: beqz $v0, 0x6afc50
    v0 = s1 & 0x20;                                             // 0x006afc34: andi $v0, $s1, 0x20
    a1 = 0x71 << 16;                                            // 0x006afc38: lui $a1, 0x71
    a0 = *(int32_t*)((s0) + 0xbc);                              // 0x006afc3c: lw $a0, 0xbc($s0)
    func_006b2c08();  // 6b2c08                                 // 0x006afc40: jal 0x6b2c08
    a1 = 0x007090f0;  // a1 + -0x6f10                           // 0x006afc44: addiu $a1, $a1, -0x6f10
    *(uint32_t*)((s0) + 0xbc) = v0;                             // 0x006afc48: sw $v0, 0xbc($s0)
    v0 = s1 & 0x20;                                             // 0x006afc4c: andi $v0, $s1, 0x20
label_0x6afc50:
    if (v0 == 0) goto label_0x6afc70;                           // 0x006afc50: beqz $v0, 0x6afc70
    v0 = s1 & 0x40;                                             // 0x006afc54: andi $v0, $s1, 0x40
    a1 = 0x71 << 16;                                            // 0x006afc58: lui $a1, 0x71
    a0 = *(int32_t*)((s0) + 0xbc);                              // 0x006afc5c: lw $a0, 0xbc($s0)
    func_006b2c08();  // 6b2c08                                 // 0x006afc60: jal 0x6b2c08
    a1 = 0x00709120;  // a1 + -0x6ee0                           // 0x006afc64: addiu $a1, $a1, -0x6ee0
    *(uint32_t*)((s0) + 0xbc) = v0;                             // 0x006afc68: sw $v0, 0xbc($s0)
    v0 = s1 & 0x40;                                             // 0x006afc6c: andi $v0, $s1, 0x40
label_0x6afc70:
    if (v0 == 0) goto label_0x6afc90;                           // 0x006afc70: beqz $v0, 0x6afc90
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006afc74: ld $ra, 0x20($sp)
    a1 = 0x71 << 16;                                            // 0x006afc78: lui $a1, 0x71
    a0 = *(int32_t*)((s0) + 0xbc);                              // 0x006afc7c: lw $a0, 0xbc($s0)
    func_006b2c08();  // 6b2c08                                 // 0x006afc80: jal 0x6b2c08
    a1 = 0x00709158;  // a1 + -0x6ea8                           // 0x006afc84: addiu $a1, $a1, -0x6ea8
    *(uint32_t*)((s0) + 0xbc) = v0;                             // 0x006afc88: sw $v0, 0xbc($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006afc8c: ld $ra, 0x20($sp)
label_0x6afc90:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006afc90: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006afc94: ld $s0, 0($sp)
    return;                                                     // 0x006afc98: jr $ra
    sp = sp + 0x30;                                             // 0x006afc9c: addiu $sp, $sp, 0x30
}