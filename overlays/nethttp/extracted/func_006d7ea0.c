void func_006d7ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006d7ea0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006d7ea4: sd $s3, 0x40($sp)
    s3 = 0x70 << 16;                                            // 0x006d7ea8: lui $s3, 0x70
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d7eac: sd $s0, 0x10($sp)
    v0 = g_007074a0;  // Global at 0x007074a0                   // 0x006d7eb0: lw $v0, 0x74a0($s3)
    s0 = a0;                                                    // 0x006d7eb4: move $s0, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006d7eb8: sd $ra, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006d7ebc: sd $s2, 0x30($sp)
    if (v0 != 0) goto label_0x6d7ed8;                           // 0x006d7ec0: bnez $v0, 0x6d7ed8
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d7ec4: sd $s1, 0x20($sp)
    func_006d7d60();  // 6d7d60                                 // 0x006d7ec8: jal 0x6d7d60
    /* nop */                                                   // 0x006d7ecc: nop 
    if (v0 == 0) goto label_0x6d7ff8;                           // 0x006d7ed0: beqz $v0, 0x6d7ff8
    v0 = 0;                                                     // 0x006d7ed4: move $v0, $zero
label_0x6d7ed8:
    func_006d8878();  // 6d8878                                 // 0x006d7ed8: jal 0x6d8878
    a0 = s0;                                                    // 0x006d7edc: move $a0, $s0
    s2 = v0;                                                    // 0x006d7ee0: move $s2, $v0
    if (s2 == 0) goto label_0x6d7fbc;                           // 0x006d7ee4: beqz $s2, 0x6d7fbc
    a0 = 8;                                                     // 0x006d7ee8: addiu $a0, $zero, 8
    *(uint32_t*)(sp) = 0;                                       // 0x006d7eec: sw $zero, 0($sp)
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006d7ef0: sw $zero, 4($sp)
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006d7ef4: sw $zero, 8($sp)
    func_006def58();  // 6def58                                 // 0x006d7ef8: jal 0x6def58
    *(uint32_t*)((sp) + 0xc) = 0;                               // 0x006d7efc: sw $zero, 0xc($sp)
    *(uint32_t*)((sp) + 0xc) = v0;                              // 0x006d7f00: sw $v0, 0xc($sp)
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x006d7f04: lw $v0, 0xc($s2)
    if (v0 == 0) { v0 = *(int32_t*)(s2); goto label_0x6d7f2c; } // 0x006d7f08: beqzl $v0, 0x6d7f2c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7f0c: lw $v0, 0($s2)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006d7f10: lw $v0, 0x10($s0)
    if (v0 == 0) { v0 = *(int32_t*)(s2); goto label_0x6d7f2c; } // 0x006d7f14: beqzl $v0, 0x6d7f2c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7f18: lw $v0, 0($s2)
    func_006def58();  // 6def58                                 // 0x006d7f1c: jal 0x6def58
    a0 = 8;                                                     // 0x006d7f20: addiu $a0, $zero, 8
    *(uint32_t*)(sp) = v0;                                      // 0x006d7f24: sw $v0, 0($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006d7f28: lw $v0, 0($s2)
label_0x6d7f2c:
    if (v0 == 0) { v0 = *(int32_t*)((s2) + 4); goto label_0x6d7f44; }  // 0x006d7f2c: beqzl $v0, 0x6d7f44
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7f30: lw $v0, 4($s2)
    func_006def58();  // 6def58                                 // 0x006d7f34: jal 0x6def58
    a0 = 8;                                                     // 0x006d7f38: addiu $a0, $zero, 8
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006d7f3c: sw $v0, 4($sp)
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006d7f40: lw $v0, 4($s2)
label_0x6d7f44:
    if (v0 == 0) goto label_0x6d7f5c;                           // 0x006d7f44: beqz $v0, 0x6d7f5c
    s1 = 0;                                                     // 0x006d7f48: move $s1, $zero
    func_006def58();  // 6def58                                 // 0x006d7f4c: jal 0x6def58
    a0 = 8;                                                     // 0x006d7f50: addiu $a0, $zero, 8
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006d7f54: sw $v0, 8($sp)
    s1 = 0;                                                     // 0x006d7f58: move $s1, $zero
label_0x6d7f5c:
    s0 = sp;                                                    // 0x006d7f5c: move $s0, $sp
label_0x6d7f60:
    v0 = *(int32_t*)(s0);                                       // 0x006d7f60: lw $v0, 0($s0)
    if (v0 == 0) { s1 = s1 + 1; goto label_0x6d7f98; }          // 0x006d7f64: beqzl $v0, 0x6d7f98
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7f68: addiu $s1, $s1, 1
    *(uint32_t*)(v0) = s1;                                      // 0x006d7f6c: sw $s1, 0($v0)
    a0 = *(int32_t*)((s3) + 0x74a0);                            // 0x006d7f70: lw $a0, 0x74a0($s3)
    v0 = *(int32_t*)(s0);                                       // 0x006d7f74: lw $v0, 0($s0)
    *(uint32_t*)((v0) + 4) = s2;                                // 0x006d7f78: sw $s2, 4($v0)
    func_006d6080();  // 6d6080                                 // 0x006d7f7c: jal 0x6d6080
    a1 = *(int32_t*)(s0);                                       // 0x006d7f80: lw $a1, 0($s0)
    if (v0 == 0) { s1 = s1 + 1; goto label_0x6d7f98; }          // 0x006d7f84: beqzl $v0, 0x6d7f98
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7f88: addiu $s1, $s1, 1
    func_006defa8();  // 6defa8                                 // 0x006d7f8c: jal 0x6defa8
    a0 = v0;                                                    // 0x006d7f90: move $a0, $v0
    s1 = s1 + 1;                                                // 0x006d7f94: addiu $s1, $s1, 1
label_0x6d7f98:
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x006d7f98: slti $v0, $s1, 4
    if (v0 != 0) goto label_0x6d7f60;                           // 0x006d7f9c: bnez $v0, 0x6d7f60
    s0 = s0 + 4;                                                // 0x006d7fa0: addiu $s0, $s0, 4
    v1 = *(int32_t*)((s2) + 0x14);                              // 0x006d7fa4: lw $v1, 0x14($s2)
    a0 = -0xe;                                                  // 0x006d7fa8: addiu $a0, $zero, -0xe
    v0 = *(int32_t*)((s2) + 8);                                 // 0x006d7fac: lw $v0, 8($s2)
    v1 = v1 & a0;                                               // 0x006d7fb0: and $v1, $v1, $a0
    goto label_0x6d7ff8;                                        // 0x006d7fb4: b 0x6d7ff8
    *(uint32_t*)((s2) + 0x14) = v1;                             // 0x006d7fb8: sw $v1, 0x14($s2)
label_0x6d7fbc:
    s0 = sp;                                                    // 0x006d7fbc: move $s0, $sp
    s1 = 3;                                                     // 0x006d7fc0: addiu $s1, $zero, 3
    /* nop */                                                   // 0x006d7fc4: nop 
label_0x6d7fc8:
    a0 = *(int32_t*)(s0);                                       // 0x006d7fc8: lw $a0, 0($s0)
    if (a0 == 0) goto label_0x6d7fdc;                           // 0x006d7fcc: beqz $a0, 0x6d7fdc
    s1 = s1 + -1;                                               // 0x006d7fd0: addiu $s1, $s1, -1
    func_006defa8();  // 6defa8                                 // 0x006d7fd4: jal 0x6defa8
    /* nop */                                                   // 0x006d7fd8: nop 
label_0x6d7fdc:
    if (s1 >= 0) goto label_0x6d7fc8;                           // 0x006d7fdc: bgez $s1, 0x6d7fc8
    s0 = s0 + 4;                                                // 0x006d7fe0: addiu $s0, $s0, 4
    if (s2 == 0) goto label_0x6d7ff8;                           // 0x006d7fe4: beqz $s2, 0x6d7ff8
    v0 = 0;                                                     // 0x006d7fe8: move $v0, $zero
    func_006defa8();  // 6defa8                                 // 0x006d7fec: jal 0x6defa8
    a0 = s2;                                                    // 0x006d7ff0: move $a0, $s2
    v0 = 0;                                                     // 0x006d7ff4: move $v0, $zero
label_0x6d7ff8:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006d7ff8: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006d7ffc: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006d8000: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d8004: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d8008: ld $s0, 0x10($sp)
    return;                                                     // 0x006d800c: jr $ra
    sp = sp + 0x60;                                             // 0x006d8010: addiu $sp, $sp, 0x60
}