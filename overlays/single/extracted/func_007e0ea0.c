void func_007e0ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e0ea0: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x007e0ea4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e0ea8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e0eac: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101b);                            // 0x007e0eb0: lbu $v1, 0x101b($a0)
    if (v1 == v0) goto label_0x7e0ee0;                          // 0x007e0eb4: beq $v1, $v0, 0x7e0ee0
    s0 = a0;                                                    // 0x007e0eb8: move $s0, $a0
    if (v1 == 0) goto label_0x7e0ecc;                           // 0x007e0ebc: beqz $v1, 0x7e0ecc
    v0 = v1 + 1;                                                // 0x007e0ec0: addiu $v0, $v1, 1
    goto label_0x7e0efc;                                        // 0x007e0ec4: b 0x7e0efc
    v0 = 0xff;                                                  // 0x007e0ec8: addiu $v0, $zero, 0xff
label_0x7e0ecc:
    a1 = 2;                                                     // 0x007e0ecc: addiu $a1, $zero, 2
    func_007da650();  // 7da650                                 // 0x007e0ed0: jal 0x7da650
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0ed4: sb $v0, 0x101b($s0)
    goto label_0x7e0f04;                                        // 0x007e0ed8: b 0x7e0f04
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0edc: lbu $v1, 0x101b($s0)
label_0x7e0ee0:
    func_007e2710();  // 7e2710                                 // 0x007e0ee0: jal 0x7e2710
    a1 = 0;                                                     // 0x007e0ee4: move $a1, $zero
    if (v0 == 0) goto label_0x7e0f00;                           // 0x007e0ee8: beqz $v0, 0x7e0f00
    /* nop */                                                   // 0x007e0eec: nop 
    v0 = 0xff;                                                  // 0x007e0ef0: addiu $v0, $zero, 0xff
    goto label_0x7e0f00;                                        // 0x007e0ef4: b 0x7e0f00
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0ef8: sb $v0, 0x101b($s0)
label_0x7e0efc:
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0efc: sb $v0, 0x101b($s0)
label_0x7e0f00:
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0f00: lbu $v1, 0x101b($s0)
label_0x7e0f04:
    v0 = 0xff;                                                  // 0x007e0f04: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x7e0f18;                          // 0x007e0f08: bne $v1, $v0, 0x7e0f18
    v0 = 0;                                                     // 0x007e0f0c: move $v0, $zero
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007e0f10: sb $zero, 0x101b($s0)
    v0 = 1;                                                     // 0x007e0f14: addiu $v0, $zero, 1
label_0x7e0f18:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e0f18: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e0f1c: lq $s0, 0($sp)
    return;                                                     // 0x007e0f20: jr $ra
    sp = sp + 0x20;                                             // 0x007e0f24: addiu $sp, $sp, 0x20
}