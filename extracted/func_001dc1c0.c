void func_001dc1c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001dc1c0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001dc1c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001dc1c8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x001dc1cc: move $s0, $a0
    a0 = 0x33 << 16;                                            // 0x001dc1d0: lui $a0, 0x33
    func_001dc4f0();  // 1dc4f0                                 // 0x001dc1d4: jal 0x1dc4f0
    a0 = 0x0032fd70;  // a0 + -0x290                            // 0x001dc1d8: addiu $a0, $a0, -0x290
    if (v0 == 0) goto label_0x1dc1ec;                           // 0x001dc1dc: beqz $v0, 0x1dc1ec
    a0 = 0;                                                     // 0x001dc1e0: move $a0, $zero
    goto label_0x1dc220;                                        // 0x001dc1e4: b 0x1dc220
    v0 = -1;                                                    // 0x001dc1e8: addiu $v0, $zero, -1
label_0x1dc1ec:
    func_001dca18();  // 1dca18                                 // 0x001dc1ec: jal 0x1dca18
    a1 = sp + 0x2c;                                             // 0x001dc1f0: addiu $a1, $sp, 0x2c
    v0 = *(int32_t*)((sp) + 0x2c);                              // 0x001dc1f4: lw $v0, 0x2c($sp)
    if (v0 == 0) goto label_0x1dc208;                           // 0x001dc1f8: beqz $v0, 0x1dc208
    v0 = 0x33 << 16;                                            // 0x001dc1fc: lui $v0, 0x33
    goto label_0x1dc220;                                        // 0x001dc200: b 0x1dc220
    v0 = -1;                                                    // 0x001dc204: addiu $v0, $zero, -1
label_0x1dc208:
    v0 = 0x0032fd78;  // v0 + -0x288                            // 0x001dc208: addiu $v0, $v0, -0x288
    v0 = v0 + s0;                                               // 0x001dc20c: addu $v0, $v0, $s0
    v0 = *(uint8_t*)(v0);                                       // 0x001dc210: lbu $v0, 0($v0)
    v0 = v0 ^ 0;                                                // 0x001dc214: xor $v0, $v0, $zero
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x001dc218: sltiu $v0, $v0, 1
    v0 = -v0;                                                   // 0x001dc21c: negu $v0, $v0
label_0x1dc220:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001dc220: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001dc224: lq $s0, 0($sp)
    return;                                                     // 0x001dc228: jr $ra
    sp = sp + 0x30;                                             // 0x001dc22c: addiu $sp, $sp, 0x30
}