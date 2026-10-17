void func_007071a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007071a0: addiu $sp, $sp, -0x40
    v0 = 4;                                                     // 0x007071a4: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x007071a8: sd $s0, 0x20($sp)
    s0 = sp + 0x10;                                             // 0x007071ac: addiu $s0, $sp, 0x10
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x007071b0: sd $s1, 0x28($sp)
    s1 = a1;                                                    // 0x007071b4: move $s1, $a1
    a1 = sp;                                                    // 0x007071b8: move $a1, $sp
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007071bc: sd $ra, 0x30($sp)
    *(uint32_t*)((sp) + 4) = v0;                                // 0x007071c0: sw $v0, 4($sp)
    func_00707398();  // 707398                                 // 0x007071c4: jal 0x707398
    *(uint32_t*)(sp) = s0;                                      // 0x007071c8: sw $s0, 0($sp)
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x20); goto label_0x707214; }  // 0x007071cc: bnezl $v0, 0x707214
    /* (delay slot executed only when the branch above is taken) */  // 0x007071d0: ld $s0, 0x20($sp)
    *(uint32_t*)(s1) = 0;                                       // 0x007071d4: sw $zero, 0($s1)
    t0 = s0;                                                    // 0x007071d8: move $t0, $s0
    a1 = 0;                                                     // 0x007071dc: move $a1, $zero
    a3 = 0;                                                     // 0x007071e0: move $a3, $zero
    a2 = 0x18;                                                  // 0x007071e4: addiu $a2, $zero, 0x18
label_0x7071e8:
    v0 = t0 + a1;                                               // 0x007071e8: addu $v0, $t0, $a1
    a1 = a1 + 1;                                                // 0x007071ec: addiu $a1, $a1, 1
    v1 = *(uint8_t*)(v0);                                       // 0x007071f0: lbu $v1, 0($v0)
    a0 = ((unsigned)a1 < (unsigned)4) ? 1 : 0;                  // 0x007071f4: sltiu $a0, $a1, 4
    v1 = v1 << a2;                                              // 0x007071f8: sllv $v1, $v1, $a2
    a2 = a2 + -8;                                               // 0x007071fc: addiu $a2, $a2, -8
    if (a0 != 0) goto label_0x7071e8;                           // 0x00707200: bnez $a0, 0x7071e8
    a3 = a3 | v1;                                               // 0x00707204: or $a3, $a3, $v1
    *(uint32_t*)(s1) = a3;                                      // 0x00707208: sw $a3, 0($s1)
    v0 = 0;                                                     // 0x0070720c: move $v0, $zero
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x00707210: ld $s0, 0x20($sp)
label_0x707214:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x00707214: ld $s1, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00707218: ld $ra, 0x30($sp)
    return;                                                     // 0x0070721c: jr $ra
    sp = sp + 0x40;                                             // 0x00707220: addiu $sp, $sp, 0x40
}