void func_00161c10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00161c10: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x98) = s1;                             // 0x00161c14: sd $s1, 0x98($sp)
    s1 = a0;                                                    // 0x00161c18: move $s1, $a0
    *(uint64_t*)((sp) + 0xa0) = s2;                             // 0x00161c1c: sd $s2, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s0;                             // 0x00161c20: sd $s0, 0x90($sp)
    *(uint64_t*)((sp) + 0xa8) = ra;                             // 0x00161c24: sd $ra, 0xa8($sp)
    func_0015fc80();  // 15fc80                                 // 0x00161c28: jal 0x15fc80
    s2 = a1;                                                    // 0x00161c2c: move $s2, $a1
    a0 = 0x23 << 16;                                            // 0x00161c30: lui $a0, 0x23
    if (v0 != 0) goto label_0x161c50;                           // 0x00161c34: bnez $v0, 0x161c50
    a0 = 0x00228788;  // a0 + -0x7878                           // 0x00161c38: addiu $a0, $a0, -0x7878
    func_00163410();  // 163410                                 // 0x00161c3c: jal 0x163410
    /* nop */                                                   // 0x00161c40: nop 
    goto label_0x161c9c;                                        // 0x00161c44: b 0x161c9c
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00161c48: ld $s0, 0x90($sp)
    /* nop */                                                   // 0x00161c4c: nop 
label_0x161c50:
    v0 = *(int32_t*)(s2);                                       // 0x00161c50: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x161c70;                           // 0x00161c54: bnez $v0, 0x161c70
    /* nop */                                                   // 0x00161c58: nop 
    a0 = 0x23 << 16;                                            // 0x00161c5c: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00161c60: jal 0x163410
    a0 = 0x002287b8;  // a0 + -0x7848                           // 0x00161c64: addiu $a0, $a0, -0x7848
    goto label_0x161c9c;                                        // 0x00161c68: b 0x161c9c
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00161c6c: ld $s0, 0x90($sp)
label_0x161c70:
    func_00160850();  // 160850                                 // 0x00161c70: jal 0x160850
    a0 = s1;                                                    // 0x00161c74: move $a0, $s1
    a0 = s1;                                                    // 0x00161c78: move $a0, $s1
    a1 = s2;                                                    // 0x00161c7c: move $a1, $s2
    a2 = sp;                                                    // 0x00161c80: move $a2, $sp
    func_00160878();  // 160878                                 // 0x00161c84: jal 0x160878
    s0 = v0;                                                    // 0x00161c88: move $s0, $v0
    a1 = sp;                                                    // 0x00161c8c: move $a1, $sp
    func_0017c600();  // 17c600                                 // 0x00161c90: jal 0x17c600
    a0 = s0;                                                    // 0x00161c94: move $a0, $s0
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00161c98: ld $s0, 0x90($sp)
label_0x161c9c:
    s1 = *(int64_t*)((sp) + 0x98);                              // 0x00161c9c: ld $s1, 0x98($sp)
    s2 = *(int64_t*)((sp) + 0xa0);                              // 0x00161ca0: ld $s2, 0xa0($sp)
    ra = *(int64_t*)((sp) + 0xa8);                              // 0x00161ca4: ld $ra, 0xa8($sp)
    return;                                                     // 0x00161ca8: jr $ra
    sp = sp + 0xb0;                                             // 0x00161cac: addiu $sp, $sp, 0xb0
}