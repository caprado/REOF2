void func_006e8a00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006e8a00: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006e8a04: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006e8a08: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006e8a0c: move $s0, $a0
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006e8a10: lw $v1, 0x50($s0)
    v0 = *(int32_t*)((v1) + 0x30);                              // 0x006e8a14: lw $v0, 0x30($v1)
    if (v0 != 0) { v0 = *(int32_t*)((v1) + 0x34); goto label_0x6e8a38; }  // 0x006e8a18: bnezl $v0, 0x6e8a38
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8a1c: lw $v0, 0x34($v1)
    func_006e8ab0();  // 6e8ab0                                 // 0x006e8a20: jal 0x6e8ab0
    a1 = *(int32_t*)((s0) + 0x114);                             // 0x006e8a24: lw $a1, 0x114($s0)
    if (v0 == 0) goto label_0x6e8a84;                           // 0x006e8a28: beqz $v0, 0x6e8a84
    a0 = 0x14;                                                  // 0x006e8a2c: addiu $a0, $zero, 0x14
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006e8a30: lw $v1, 0x50($s0)
    v0 = *(int32_t*)((v1) + 0x34);                              // 0x006e8a34: lw $v0, 0x34($v1)
label_0x6e8a38:
    if (v0 != 0) goto label_0x6e8a9c;                           // 0x006e8a38: bnez $v0, 0x6e8a9c
    v0 = 1;                                                     // 0x006e8a3c: addiu $v0, $zero, 1
    a0 = *(int32_t*)((s0) + 0x110);                             // 0x006e8a40: lw $a0, 0x110($s0)
    v0 = 0 | 0x8000;                                            // 0x006e8a44: ori $v0, $zero, 0x8000
    v1 = a0 + -1;                                               // 0x006e8a48: addiu $v1, $a0, -1
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006e8a4c: sltu $v0, $v0, $v1
    if (v0 == 0) goto label_0x6e8a60;                           // 0x006e8a50: beqz $v0, 0x6e8a60
    v0 = 0 | 0x8001;                                            // 0x006e8a54: ori $v0, $zero, 0x8001
    a0 = 0 | 0x8001;                                            // 0x006e8a58: ori $a0, $zero, 0x8001
    *(uint32_t*)((s0) + 0x110) = v0;                            // 0x006e8a5c: sw $v0, 0x110($s0)
label_0x6e8a60:
    func_006def58();  // 6def58                                 // 0x006e8a60: jal 0x6def58
    /* nop */                                                   // 0x006e8a64: nop 
    v1 = v0;                                                    // 0x006e8a68: move $v1, $v0
    if (v1 == 0) goto label_0x6e8a84;                           // 0x006e8a6c: beqz $v1, 0x6e8a84
    a0 = 0x14;                                                  // 0x006e8a70: addiu $a0, $zero, 0x14
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x006e8a74: lw $v0, 0x50($s0)
    *(uint32_t*)((v0) + 0x34) = v1;                             // 0x006e8a78: sw $v1, 0x34($v0)
    goto label_0x6e8a9c;                                        // 0x006e8a7c: b 0x6e8a9c
    v0 = 1;                                                     // 0x006e8a80: addiu $v0, $zero, 1
label_0x6e8a84:
    a1 = 0xdb;                                                  // 0x006e8a84: addiu $a1, $zero, 0xdb
    a2 = 0x21;                                                  // 0x006e8a88: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006e8a8c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e8a90: jal 0x6d3230
    t0 = 0;                                                     // 0x006e8a94: move $t0, $zero
    v0 = 0;                                                     // 0x006e8a98: move $v0, $zero
label_0x6e8a9c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e8a9c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e8aa0: ld $s0, 0($sp)
    return;                                                     // 0x006e8aa4: jr $ra
    sp = sp + 0x20;                                             // 0x006e8aa8: addiu $sp, $sp, 0x20
}