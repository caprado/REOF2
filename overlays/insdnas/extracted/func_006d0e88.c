void func_006d0e88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d0e88: addiu $sp, $sp, -0x30
    v0 = 0x6e << 16;                                            // 0x006d0e8c: lui $v0, 0x6e
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d0e90: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x006d0e94: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006d0e98: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x006d0e9c: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d0ea0: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006d0ea4: move $s2, $a0
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006d0ea8: sd $ra, 0x28($sp)
    t0 = 0x006e0800;  // v0 + 0x800                             // 0x006d0eac: addiu $t0, $v0, 0x800
    /* ldl $v1, 7($t0) */                                       // 0x006d0eb0: ldl $v1, 7($t0)
    /* ldr $v1, 0($t0) */                                       // 0x006d0eb4: ldr $v1, 0($t0)
    /* sdl $v1, 7($sp) */                                       // 0x006d0eb8: sdl $v1, 7($sp)
    /* sdr $v1, 0($sp) */                                       // 0x006d0ebc: sdr $v1, 0($sp)
    v1 = 0x6d << 16;                                            // 0x006d0ec0: lui $v1, 0x6d
    v1 = 0x006d0f0c;  // v1 + 0xf0c                             // 0x006d0ec4: addiu $v1, $v1, 0xf0c
    v0 = g_006d0f0c;  // Global at 0x006d0f0c                   // 0x006d0ec8: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6d0eec;                           // 0x006d0ecc: bnez $v0, 0x6d0eec
    /* nop */                                                   // 0x006d0ed0: nop 
    a0 = 0x6d << 16;                                            // 0x006d0ed4: lui $a0, 0x6d
    a0 = 0x006d0f20;  // a0 + 0xf20                             // 0x006d0ed8: addiu $a0, $a0, 0xf20
    a3 = g_006d0f14;  // Global at 0x006d0f14                   // 0x006d0edc: lw $a3, 8($v1)
    a1 = g_006d0f18;  // Global at 0x006d0f18                   // 0x006d0ee0: lw $a1, 0xc($v1)
    func_006cfda8();  // 6cfda8                                 // 0x006d0ee4: jal 0x6cfda8
    a2 = g_006d0f10;  // Global at 0x006d0f10                   // 0x006d0ee8: lw $a2, 4($v1)
label_0x6d0eec:
    goto label_0x6d0f20;                                        // 0x006d0eec: b 0x6d0f20
    /* nop */                                                   // 0x006d0ef0: nop 
    t5 = v0 + 0x7118;                                           // 0x006d0ef4: addiu $t5, $v0, 0x7118
    s5 = g_0024ed57;  // Global at 0x0024ed57 (gp-0x2399)       // 0x006d0ef8: ld $s5, -0x2399($gp)
    s0 = *(int32_t*)((a0) + 0x744d);                            // 0x006d0efc: lw $s0, 0x744d($a0)
    *(uint64_t*)((t1) + 0x79fa) = s5;                           // 0x006d0f00: sd $s5, 0x79fa($t1)
    func_0144ba14();  // 144ba14                                // 0x006d0f04: jal 0x144ba14
    *(uint8_t*)((fp) + 0x34f9) = v0;                            // 0x006d0f08: sb $v0, 0x34f9($fp)
    /* nop */                                                   // 0x006d0f0c: nop 
    func_0438c628();  // 438c628                                // 0x006d0f10: jal 0x438c628
    s3 = ((unsigned)0 < (unsigned)0x39f4) ? 1 : 0;              // 0x006d0f14: sltiu $s3, $zero, 0x39f4
    func_0438c648();  // 438c648                                // 0x006d0f18: jal 0x438c648
    /* nop */                                                   // 0x006d0f1c: nop 
label_0x6d0f20:
    if (0 <= 0) goto label_0x6bbfa4;                            // 0x006d0f20: blez $zero, 0x6bbfa4
    if (0 <= 0) goto label_0x6bbfc8;                            // 0x006d0f24: blez $zero, 0x6bbfc8
    if (0 <= 0) goto label_0x6bbfbc;                            // 0x006d0f28: blez $zero, 0x6bbfbc
    func_006d4960();  // 6d4960                                 // 0x006d0f2c: jal 0x6d4960
    if (0 <= 0) goto label_0x6bbf84;                            // 0x006d0f30: blez $zero, 0x6bbf84
    if (0 <= 0) goto label_0x6bc0d8;                            // 0x006d0f34: blez $zero, 0x6bc0d8
    goto label_0x6d0f68;                                        // 0x006d0f38: b 0x6d0f68
    /* nop */                                                   // 0x006d0f3c: nop 
    *(uint64_t*)((t9) + -0x766) = t8;                           // 0x006d0f40: sd $t8, -0x766($t9)
    t0 = *(int64_t*)((s3) + -0x17f9);                           // 0x006d0f44: ld $t0, -0x17f9($s3)
    a3 = *(int64_t*)((fp) + 0x200f);                            // 0x006d0f48: ld $a3, 0x200f($fp)
    func_01dff378();  // 1dff378                                // 0x006d0f4c: jal 0x1dff378
    *(uint8_t*)((t4) + -0x5577) = s5;                           // 0x006d0f50: sb $s5, -0x5577($t4)
    t0 = *(int64_t*)((a1) + -0x7b49);                           // 0x006d0f54: ld $t0, -0x7b49($a1)
    func_042a04f8();  // 42a04f8                                // 0x006d0f58: jal 0x42a04f8
    s3 = ((unsigned)0 < (unsigned)0x39f5) ? 1 : 0;              // 0x006d0f5c: sltiu $s3, $zero, 0x39f5
    func_042a0498();  // 42a0498                                // 0x006d0f60: jal 0x42a0498
    /* nop */                                                   // 0x006d0f64: nop 
label_0x6d0f68:
    v0 = 0x6d << 16;                                            // 0x006d0f68: lui $v0, 0x6d
    v0 = 0x006d0f58;  // v0 + 0xf58                             // 0x006d0f6c: addiu $v0, $v0, 0xf58
    a0 = 0x6d << 16;                                            // 0x006d0f70: lui $a0, 0x6d
    a0 = 0x006d0f38;  // a0 + 0xf38                             // 0x006d0f74: addiu $a0, $a0, 0xf38
    a3 = g_006d0f5c;  // Global at 0x006d0f5c                   // 0x006d0f78: lw $a3, 4($v0)
    a1 = g_006d0f60;  // Global at 0x006d0f60                   // 0x006d0f7c: lw $a1, 8($v0)
    func_006cfda8();  // 6cfda8                                 // 0x006d0f80: jal 0x6cfda8
    a2 = g_006d0f58;  // Global at 0x006d0f58                   // 0x006d0f84: lw $a2, 0($v0)
    v0 = s0;                                                    // 0x006d0f88: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006d0f8c: ld $s1, 0x18($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d0f90: ld $s0, 0x10($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d0f94: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006d0f98: ld $ra, 0x28($sp)
    return;                                                     // 0x006d0f9c: jr $ra
    sp = sp + 0x30;                                             // 0x006d0fa0: addiu $sp, $sp, 0x30
}