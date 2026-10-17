void func_006e4e58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006e4e58: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e4e5c: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006e4e60: sd $s7, 0x80($sp)
    s1 = t1;                                                    // 0x006e4e64: move $s1, $t1
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006e4e68: sd $s6, 0x70($sp)
    s7 = a1;                                                    // 0x006e4e6c: move $s7, $a1
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006e4e70: sd $s5, 0x60($sp)
    s6 = t0;                                                    // 0x006e4e74: move $s6, $t0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e4e78: sd $s0, 0x10($sp)
    s5 = a3;                                                    // 0x006e4e7c: move $s5, $a3
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006e4e80: sd $s4, 0x50($sp)
    s0 = a2;                                                    // 0x006e4e84: move $s0, $a2
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e4e88: sd $s3, 0x40($sp)
    a0 = s1;                                                    // 0x006e4e8c: move $a0, $s1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e4e90: sd $s2, 0x30($sp)
    s4 = 0;                                                     // 0x006e4e94: move $s4, $zero
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006e4e98: sd $ra, 0x90($sp)
    s2 = 0;                                                     // 0x006e4e9c: move $s2, $zero
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006e4ea0: sw $zero, 4($sp)
    func_006e55a0();  // 6e55a0                                 // 0x006e4ea4: jal 0x6e55a0
    *(uint32_t*)(sp) = 0;                                       // 0x006e4ea8: sw $zero, 0($sp)
    s3 = v0;                                                    // 0x006e4eac: move $s3, $v0
    if (s3 == 0) goto label_0x6e4f50;                           // 0x006e4eb0: beqz $s3, 0x6e4f50
    a1 = 0x10;                                                  // 0x006e4eb4: addiu $a1, $zero, 0x10
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006e4eb8: lw $a0, 4($s1)
    a2 = 0x10;                                                  // 0x006e4ebc: addiu $a2, $zero, 0x10
    a3 = sp;                                                    // 0x006e4ec0: move $a3, $sp
    t0 = sp | 4;                                                // 0x006e4ec4: ori $t0, $sp, 4
    func_006de5b0();  // 6de5b0                                 // 0x006e4ec8: jal 0x6de5b0
    t1 = 0;                                                     // 0x006e4ecc: move $t1, $zero
    if (v0 != 0) goto label_0x6e4f50;                           // 0x006e4ed0: bnez $v0, 0x6e4f50
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006e4ed4: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6e4f50;                           // 0x006e4ed8: beqz $v0, 0x6e4f50
    /* nop */                                                   // 0x006e4edc: nop 
    v0 = *(int32_t*)((v0) + 0x10);                              // 0x006e4ee0: lw $v0, 0x10($v0)
    a0 = v0;                                                    // 0x006e4ee4: move $a0, $v0
    func_006def58();  // 6def58                                 // 0x006e4ee8: jal 0x6def58
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006e4eec: sw $v0, 8($sp)
    s2 = v0;                                                    // 0x006e4ef0: move $s2, $v0
    if (s2 == 0) goto label_0x6e4f60;                           // 0x006e4ef4: beqz $s2, 0x6e4f60
    a3 = *(int32_t*)((sp) + 8);                                 // 0x006e4ef8: lw $a3, 8($sp)
    a0 = s3;                                                    // 0x006e4efc: move $a0, $s3
    t0 = s5;                                                    // 0x006e4f00: move $t0, $s5
    t1 = s6;                                                    // 0x006e4f04: move $t1, $s6
    a1 = s2;                                                    // 0x006e4f08: move $a1, $s2
    a2 = sp | 8;                                                // 0x006e4f0c: ori $a2, $sp, 8
    func_006dc370();  // 6dc370                                 // 0x006e4f10: jal 0x6dc370
    t2 = 0;                                                     // 0x006e4f14: move $t2, $zero
    if (v0 != 0) goto label_0x6e4f50;                           // 0x006e4f18: bnez $v0, 0x6e4f50
    /* nop */                                                   // 0x006e4f1c: nop 
    if (s0 == 0) goto label_0x6e4f4c;                           // 0x006e4f20: beqz $s0, 0x6e4f4c
    a1 = *(int32_t*)((sp) + 8);                                 // 0x006e4f24: lw $a1, 8($sp)
    v0 = ((unsigned)s0 < (unsigned)a1) ? 1 : 0;                 // 0x006e4f28: sltu $v0, $s0, $a1
    if (v0 == 0) goto label_0x6e4f4c;                           // 0x006e4f2c: beqz $v0, 0x6e4f4c
    a1 = a1 - s0;                                               // 0x006e4f30: subu $a1, $a1, $s0
    a0 = s7;                                                    // 0x006e4f34: move $a0, $s7
    a1 = s2 + a1;                                               // 0x006e4f38: addu $a1, $s2, $a1
    func_00107a20();  // 107a20                                 // 0x006e4f3c: jal 0x107a20
    a2 = s0;                                                    // 0x006e4f40: move $a2, $s0
    if (v0 == 0) goto label_0x6e4f50;                           // 0x006e4f44: beqz $v0, 0x6e4f50
    s4 = 1;                                                     // 0x006e4f48: addiu $s4, $zero, 1
label_0x6e4f4c:
    s4 = 0;                                                     // 0x006e4f4c: move $s4, $zero
label_0x6e4f50:
    if (s2 == 0) goto label_0x6e4f64;                           // 0x006e4f50: beqz $s2, 0x6e4f64
    v0 = s4;                                                    // 0x006e4f54: move $v0, $s4
    func_006defa8();  // 6defa8                                 // 0x006e4f58: jal 0x6defa8
    a0 = s2;                                                    // 0x006e4f5c: move $a0, $s2
label_0x6e4f60:
    v0 = s4;                                                    // 0x006e4f60: move $v0, $s4
label_0x6e4f64:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006e4f64: ld $ra, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006e4f68: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006e4f6c: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006e4f70: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006e4f74: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e4f78: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e4f7c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e4f80: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e4f84: ld $s0, 0x10($sp)
    return;                                                     // 0x006e4f88: jr $ra
    sp = sp + 0xa0;                                             // 0x006e4f8c: addiu $sp, $sp, 0xa0
}