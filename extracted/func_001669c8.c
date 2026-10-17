void func_001669c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001669c8: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001669cc: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x001669d0: move $s1, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x001669d4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x001669d8: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001669dc: sd $ra, 0x10($sp)
    func_00166a70();  // 166a70                                 // 0x001669e0: jal 0x166a70
    a0 = s1;                                                    // 0x001669e4: move $a0, $s1
    a0 = s0;                                                    // 0x001669e8: move $a0, $s0
    if (v0 == 0) goto label_0x166a10;                           // 0x001669ec: beqz $v0, 0x166a10
    a1 = 1;                                                     // 0x001669f0: addiu $a1, $zero, 1
    a1 = 0xff00 << 16;                                          // 0x001669f4: lui $a1, 0xff00
    s0 = *(int64_t*)(sp);                                       // 0x001669f8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001669fc: ld $s1, 8($sp)
    a1 = 0xff000408;  // a1 | 0x408                             // 0x00166a00: ori $a1, $a1, 0x408
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00166a04: ld $ra, 0x10($sp)
    return func_001698d0();  // Tail call                       // 0x00166a08: j 0x1698d0
    sp = sp + 0x20;                                             // 0x00166a0c: addiu $sp, $sp, 0x20
label_0x166a10:
    func_00177950();  // 177950                                 // 0x00166a10: jal 0x177950
    a0 = s0;                                                    // 0x00166a14: move $a0, $s0
    a0 = s0;                                                    // 0x00166a18: move $a0, $s0
    a1 = 2;                                                     // 0x00166a1c: addiu $a1, $zero, 2
    if (v0 != 0) goto label_0x166a58;                           // 0x00166a20: bnez $v0, 0x166a58
    a2 = 0;                                                     // 0x00166a24: move $a2, $zero
    func_00177950();  // 177950                                 // 0x00166a28: jal 0x177950
    /* nop */                                                   // 0x00166a2c: nop 
    a0 = s0;                                                    // 0x00166a30: move $a0, $s0
    a1 = 3;                                                     // 0x00166a34: addiu $a1, $zero, 3
    if (v0 != 0) goto label_0x166a58;                           // 0x00166a38: bnez $v0, 0x166a58
    a2 = 1;                                                     // 0x00166a3c: addiu $a2, $zero, 1
    func_00177950();  // 177950                                 // 0x00166a40: jal 0x177950
    /* nop */                                                   // 0x00166a44: nop 
    v1 = 2;                                                     // 0x00166a48: addiu $v1, $zero, 2
    a2 = 0;                                                     // 0x00166a4c: move $a2, $zero
    if (v0 != 0) a2 = v1;                                       // 0x00166a50: movn $a2, $v1, $v0
    a0 = s0;                                                    // 0x00166a54: move $a0, $s0
label_0x166a58:
    s0 = *(int64_t*)(sp);                                       // 0x00166a58: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x00166a5c: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00166a60: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00166a64: ld $ra, 0x10($sp)
    return func_00166ab8();  // Tail call                       // 0x00166a68: j 0x166ab8
    sp = sp + 0x20;                                             // 0x00166a6c: addiu $sp, $sp, 0x20
}