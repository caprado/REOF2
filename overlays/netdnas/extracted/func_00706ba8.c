void func_00706ba8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00706ba8: addiu $sp, $sp, -0x60
    a1 = 0;                                                     // 0x00706bac: move $a1, $zero
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x00706bb0: sd $s0, 0x30($sp)
    s0 = sp + 0x20;                                             // 0x00706bb4: addiu $s0, $sp, 0x20
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x00706bb8: sd $s3, 0x48($sp)
    s3 = a0;                                                    // 0x00706bbc: move $s3, $a0
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x00706bc0: sd $s4, 0x50($sp)
    s4 = a2;                                                    // 0x00706bc4: move $s4, $a2
    a0 = s0;                                                    // 0x00706bc8: move $a0, $s0
    a2 = 8;                                                     // 0x00706bcc: addiu $a2, $zero, 8
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x00706bd0: sd $s1, 0x38($sp)
    s1 = a3;                                                    // 0x00706bd4: move $s1, $a3
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x00706bd8: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x00706bdc: sd $ra, 0x58($sp)
    func_00714288();  // 714288                                 // 0x00706be0: jal 0x714288
    s2 = t0;                                                    // 0x00706be4: move $s2, $t0
    a0 = sp;                                                    // 0x00706be8: move $a0, $sp
    a2 = 0x20;                                                  // 0x00706bec: addiu $a2, $zero, 0x20
    func_00714288();  // 714288                                 // 0x00706bf0: jal 0x714288
    a1 = 0;                                                     // 0x00706bf4: move $a1, $zero
    a0 = s0;                                                    // 0x00706bf8: move $a0, $s0
    func_00706c70();  // 706c70                                 // 0x00706bfc: jal 0x706c70
    a1 = s1;                                                    // 0x00706c00: move $a1, $s1
    a1 = s0;                                                    // 0x00706c04: move $a1, $s0
    func_0070a1c8();  // 70a1c8                                 // 0x00706c08: jal 0x70a1c8
    a0 = sp;                                                    // 0x00706c0c: move $a0, $sp
    func_00706830();  // 706830                                 // 0x00706c10: jal 0x706830
    a0 = v0;                                                    // 0x00706c14: move $a0, $v0
    a1 = s3;                                                    // 0x00706c18: move $a1, $s3
    s0 = v0;                                                    // 0x00706c1c: move $s0, $v0
    a2 = s4;                                                    // 0x00706c20: move $a2, $s4
    a3 = s2;                                                    // 0x00706c24: move $a3, $s2
    if (s0 != 0) goto label_0x706c4c;                           // 0x00706c28: bnez $s0, 0x706c4c
    a0 = sp;                                                    // 0x00706c2c: move $a0, $sp
    func_0070a438();  // 70a438                                 // 0x00706c30: jal 0x70a438
    /* nop */                                                   // 0x00706c34: nop 
    func_00706830();  // 706830                                 // 0x00706c38: jal 0x706830
    a0 = v0;                                                    // 0x00706c3c: move $a0, $v0
    a0 = sp;                                                    // 0x00706c40: move $a0, $sp
    func_0070a218();  // 70a218                                 // 0x00706c44: jal 0x70a218
    s0 = v0;                                                    // 0x00706c48: move $s0, $v0
label_0x706c4c:
    v0 = s0;                                                    // 0x00706c4c: move $v0, $s0
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x00706c50: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x00706c54: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x00706c58: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x00706c5c: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x00706c60: ld $s4, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x00706c64: ld $ra, 0x58($sp)
    return;                                                     // 0x00706c68: jr $ra
    sp = sp + 0x60;                                             // 0x00706c6c: addiu $sp, $sp, 0x60
}