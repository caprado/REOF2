void func_00615230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00615230: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00615234: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00615238: sq $s0, 0($sp)
    func_006159e0();  // 6159e0                                 // 0x0061523c: jal 0x6159e0
    s0 = a0;                                                    // 0x00615240: move $s0, $a0
    v0 = v0 & 0xff;                                             // 0x00615244: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x615258;                           // 0x00615248: bnez $v0, 0x615258
    /* nop */                                                   // 0x0061524c: nop 
    goto label_0x615294;                                        // 0x00615250: b 0x615294
    v0 = 0;                                                     // 0x00615254: move $v0, $zero
label_0x615258:
    v0 = *(uint8_t*)((s0) + 0xc57);                             // 0x00615258: lbu $v0, 0xc57($s0)
    v1 = 0x3c;                                                  // 0x0061525c: addiu $v1, $zero, 0x3c
    v0 = v0 + 1;                                                // 0x00615260: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xc57) = v0;                             // 0x00615264: sb $v0, 0xc57($s0)
    a0 = v0 & 0xff;                                             // 0x00615268: andi $a0, $v0, 0xff
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0061526c: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00615270: div $zero, $v1, $v0
    /* nop */                                                   // 0x00615274: nop 
    /* nop */                                                   // 0x00615278: nop 
    v0 = lo;                                                    // 0x0061527c: mflo $v0
    at = (v0 < a0) ? 1 : 0;                                     // 0x00615280: slt $at, $v0, $a0
    if (at == 0) goto label_0x615294;                           // 0x00615284: beqz $at, 0x615294
    v0 = 0;                                                     // 0x00615288: move $v0, $zero
    *(uint8_t*)((s0) + 0xc57) = 0;                              // 0x0061528c: sb $zero, 0xc57($s0)
    v0 = 1;                                                     // 0x00615290: addiu $v0, $zero, 1
label_0x615294:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00615294: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00615298: lq $s0, 0($sp)
    return;                                                     // 0x0061529c: jr $ra
    sp = sp + 0x20;                                             // 0x006152a0: addiu $sp, $sp, 0x20
}