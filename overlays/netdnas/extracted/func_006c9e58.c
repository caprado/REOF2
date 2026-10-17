void func_006c9e58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c9e58: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c9e5c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c9e60: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006c9e64: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c9e68: sd $s1, 0x10($sp)
    s2 = 0;                                                     // 0x006c9e6c: move $s2, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006c9e70: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006c9e74: move $s1, $a0
    s0 = a1;                                                    // 0x006c9e78: move $s0, $a1
    if (s0 == 0) goto label_0x6c9ed4;                           // 0x006c9e7c: beqz $s0, 0x6c9ed4
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c9e80: sd $ra, 0x40($sp)
    func_001ca4f0();  // 1ca4f0                                 // 0x006c9e84: jal 0x1ca4f0
    /* nop */                                                   // 0x006c9e88: nop 
    *(uint32_t*)(v0) = 0;                                       // 0x006c9e8c: sw $zero, 0($v0)
    a1 = s0;                                                    // 0x006c9e90: move $a1, $s0
    a2 = s3;                                                    // 0x006c9e94: move $a2, $s3
    a3 = 0;                                                     // 0x006c9e98: move $a3, $zero
    func_001cabc0();  // 1cabc0                                 // 0x006c9e9c: jal 0x1cabc0
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006c9ea0: lw $a0, 0x1c($s1)
    s2 = (int64_t)v0 << 0x20;                                   // 0x006c9ea4: dsll32 $s2, $v0, 0
    s2 = (int64_t)s2 >> 0x20;                                   // 0x006c9ea8: dsra32 $s2, $s2, 0
    func_006c29e0();  // 6c29e0                                 // 0x006c9eac: jal 0x6c29e0
    a0 = s1;                                                    // 0x006c9eb0: move $a0, $s1
    if (s2 > 0) goto label_0x6c9ed8;                            // 0x006c9eb4: bgtz $s2, 0x6c9ed8
    v0 = s2;                                                    // 0x006c9eb8: move $v0, $s2
    func_006f6550();  // 6f6550                                 // 0x006c9ebc: jal 0x6f6550
    a0 = s2;                                                    // 0x006c9ec0: move $a0, $s2
    if (v0 == 0) goto label_0x6c9ed8;                           // 0x006c9ec4: beqz $v0, 0x6c9ed8
    v0 = s2;                                                    // 0x006c9ec8: move $v0, $s2
    func_006c29a8();  // 6c29a8                                 // 0x006c9ecc: jal 0x6c29a8
    a0 = s1;                                                    // 0x006c9ed0: move $a0, $s1
label_0x6c9ed4:
    v0 = s2;                                                    // 0x006c9ed4: move $v0, $s2
label_0x6c9ed8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c9ed8: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c9edc: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c9ee0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c9ee4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c9ee8: ld $s0, 0($sp)
    return;                                                     // 0x006c9eec: jr $ra
    sp = sp + 0x50;                                             // 0x006c9ef0: addiu $sp, $sp, 0x50
}