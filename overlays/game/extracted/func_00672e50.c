void func_00672e50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00672e50: addiu $sp, $sp, -0x20
    v0 = 0x49 << 16;                                            // 0x00672e54: lui $v0, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00672e58: sd $ra, 0x10($sp)
    at = 0x49 << 16;                                            // 0x00672e5c: lui $at, 0x49
    *(vec128_t*)(sp) = s0;                                      // 0x00672e60: sq $s0, 0($sp)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x00672e64: addiu $v0, $v0, 0x1218
    v1 = g_00491291;  // Global at 0x00491291                   // 0x00672e68: lbu $v1, 0x1291($at)
    a0 = *(int32_t*)(a0);                                       // 0x00672e6c: lw $a0, 0($a0)
    v1 = v1 << 2;                                               // 0x00672e70: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00672e74: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x00672e78: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x00672e7c: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x672ee0;                           // 0x00672e80: beqz $a0, 0x672ee0
    *(uint32_t*)(v1) = v0;                                      // 0x00672e84: sw $v0, 0($v1)
    goto label_0x672ec8;                                        // 0x00672e88: b 0x672ec8
    s0 = 0;                                                     // 0x00672e8c: move $s0, $zero
label_0x672e90:
    v0 = 0x48 << 16;                                            // 0x00672e90: lui $v0, 0x48
    v1 = v1 + s0;                                               // 0x00672e94: addu $v1, $v1, $s0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00672e98: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x00672e9c: sll $v1, $v1, 8
    a1 = 0;                                                     // 0x00672ea0: move $a1, $zero
    func_00639f10();  // 639f10                                 // 0x00672ea4: jal 0x639f10
    a0 = v0 + v1;                                               // 0x00672ea8: addu $a0, $v0, $v1
    if (v0 == 0) goto label_0x672ec4;                           // 0x00672eac: beqz $v0, 0x672ec4
    /* nop */                                                   // 0x00672eb0: nop 
    func_0066be60();  // 66be60                                 // 0x00672eb4: jal 0x66be60
    /* nop */                                                   // 0x00672eb8: nop 
    goto label_0x672f34;                                        // 0x00672ebc: b 0x672f34
    v0 = 2;                                                     // 0x00672ec0: addiu $v0, $zero, 2
label_0x672ec4:
    s0 = s0 + 1;                                                // 0x00672ec4: addiu $s0, $s0, 1
label_0x672ec8:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00672ec8: lw $v0, -0x6124($gp)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x00672ecc: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x672e90;                           // 0x00672ed0: bnez $v0, 0x672e90
    v1 = s0 << 4;                                               // 0x00672ed4: sll $v1, $s0, 4
    goto label_0x672f34;                                        // 0x00672ed8: b 0x672f34
    v0 = 0;                                                     // 0x00672edc: move $v0, $zero
label_0x672ee0:
    goto label_0x672f18;                                        // 0x00672ee0: b 0x672f18
    s0 = 0;                                                     // 0x00672ee4: move $s0, $zero
label_0x672ee8:
    v0 = 0x48 << 16;                                            // 0x00672ee8: lui $v0, 0x48
    v1 = v1 + s0;                                               // 0x00672eec: addu $v1, $v1, $s0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00672ef0: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x00672ef4: sll $v1, $v1, 8
    a1 = 0;                                                     // 0x00672ef8: move $a1, $zero
    func_00639f10();  // 639f10                                 // 0x00672efc: jal 0x639f10
    a0 = v0 + v1;                                               // 0x00672f00: addu $a0, $v0, $v1
    if (v0 == 0) goto label_0x672f14;                           // 0x00672f04: beqz $v0, 0x672f14
    /* nop */                                                   // 0x00672f08: nop 
    goto label_0x672f34;                                        // 0x00672f0c: b 0x672f34
    v0 = 0;                                                     // 0x00672f10: move $v0, $zero
label_0x672f14:
    s0 = s0 + 1;                                                // 0x00672f14: addiu $s0, $s0, 1
label_0x672f18:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00672f18: lw $v0, -0x6124($gp)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x00672f1c: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x672ee8;                           // 0x00672f20: bnez $v0, 0x672ee8
    v1 = s0 << 4;                                               // 0x00672f24: sll $v1, $s0, 4
    func_0066be60();  // 66be60                                 // 0x00672f28: jal 0x66be60
    /* nop */                                                   // 0x00672f2c: nop 
    v0 = 2;                                                     // 0x00672f30: addiu $v0, $zero, 2
label_0x672f34:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00672f34: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00672f38: lq $s0, 0($sp)
    return;                                                     // 0x00672f3c: jr $ra
    sp = sp + 0x20;                                             // 0x00672f40: addiu $sp, $sp, 0x20
}