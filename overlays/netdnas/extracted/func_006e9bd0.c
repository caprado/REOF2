void func_006e9bd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006e9bd0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006e9bd4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006e9bd8: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006e9bdc: move $s0, $a0
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006e9be0: lw $v1, 0x50($s0)
    v0 = *(int32_t*)((v1) + 0x30);                              // 0x006e9be4: lw $v0, 0x30($v1)
    if (v0 != 0) { v0 = *(int32_t*)((v1) + 0x34); goto label_0x6e9c08; }  // 0x006e9be8: bnezl $v0, 0x6e9c08
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9bec: lw $v0, 0x34($v1)
    func_006e9c80();  // 6e9c80                                 // 0x006e9bf0: jal 0x6e9c80
    a1 = *(int32_t*)((s0) + 0x114);                             // 0x006e9bf4: lw $a1, 0x114($s0)
    if (v0 == 0) goto label_0x6e9c54;                           // 0x006e9bf8: beqz $v0, 0x6e9c54
    a0 = 0x14;                                                  // 0x006e9bfc: addiu $a0, $zero, 0x14
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006e9c00: lw $v1, 0x50($s0)
    v0 = *(int32_t*)((v1) + 0x34);                              // 0x006e9c04: lw $v0, 0x34($v1)
label_0x6e9c08:
    if (v0 != 0) goto label_0x6e9c6c;                           // 0x006e9c08: bnez $v0, 0x6e9c6c
    v0 = 1;                                                     // 0x006e9c0c: addiu $v0, $zero, 1
    a0 = *(int32_t*)((s0) + 0x110);                             // 0x006e9c10: lw $a0, 0x110($s0)
    v0 = 0 | 0x8000;                                            // 0x006e9c14: ori $v0, $zero, 0x8000
    v1 = a0 + -1;                                               // 0x006e9c18: addiu $v1, $a0, -1
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006e9c1c: sltu $v0, $v0, $v1
    if (v0 == 0) goto label_0x6e9c30;                           // 0x006e9c20: beqz $v0, 0x6e9c30
    v0 = 0 | 0x8001;                                            // 0x006e9c24: ori $v0, $zero, 0x8001
    a0 = 0 | 0x8001;                                            // 0x006e9c28: ori $a0, $zero, 0x8001
    *(uint32_t*)((s0) + 0x110) = v0;                            // 0x006e9c2c: sw $v0, 0x110($s0)
label_0x6e9c30:
    func_006e0128();  // 6e0128                                 // 0x006e9c30: jal 0x6e0128
    /* nop */                                                   // 0x006e9c34: nop 
    v1 = v0;                                                    // 0x006e9c38: move $v1, $v0
    if (v1 == 0) goto label_0x6e9c54;                           // 0x006e9c3c: beqz $v1, 0x6e9c54
    a0 = 0x14;                                                  // 0x006e9c40: addiu $a0, $zero, 0x14
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x006e9c44: lw $v0, 0x50($s0)
    *(uint32_t*)((v0) + 0x34) = v1;                             // 0x006e9c48: sw $v1, 0x34($v0)
    goto label_0x6e9c6c;                                        // 0x006e9c4c: b 0x6e9c6c
    v0 = 1;                                                     // 0x006e9c50: addiu $v0, $zero, 1
label_0x6e9c54:
    a1 = 0xdb;                                                  // 0x006e9c54: addiu $a1, $zero, 0xdb
    a2 = 0x21;                                                  // 0x006e9c58: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006e9c5c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e9c60: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e9c64: move $t0, $zero
    v0 = 0;                                                     // 0x006e9c68: move $v0, $zero
label_0x6e9c6c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e9c6c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e9c70: ld $s0, 0($sp)
    return;                                                     // 0x006e9c74: jr $ra
    sp = sp + 0x20;                                             // 0x006e9c78: addiu $sp, $sp, 0x20
}