void func_00701950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00701950: addiu $sp, $sp, -0x30
    at = 4 << 16;                                               // 0x00701954: lui $at, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00701958: sd $ra, 0x20($sp)
    at = 0x0004f8bc;  // at | 0xf8bc                            // 0x0070195c: ori $at, $at, 0xf8bc
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00701960: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00701964: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x00701968: move $s1, $zero
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0070196c: lw $v0, -0x5d98($gp)
    goto label_0x7019b8;                                        // 0x00701970: b 0x7019b8
    s0 = v0 + at;                                               // 0x00701974: addu $s0, $v0, $at
label_0x701978:
    v0 = *(int8_t*)((s0) + 0x68);                               // 0x00701978: lb $v0, 0x68($s0)
    if (v0 != 0) goto label_0x7019b0;                           // 0x0070197c: bnez $v0, 0x7019b0
    a0 = s0;                                                    // 0x00701980: move $a0, $s0
    a1 = 0;                                                     // 0x00701984: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00701988: jal 0x107c70
    a2 = 0xc0;                                                  // 0x0070198c: addiu $a2, $zero, 0xc0
    v0 = 1;                                                     // 0x00701990: addiu $v0, $zero, 1
    v1 = 0x70 << 16;                                            // 0x00701994: lui $v1, 0x70
    *(uint8_t*)((s0) + 0x68) = v0;                              // 0x00701998: sb $v0, 0x68($s0)
    v1 = 0x00701a60;  // v1 + 0x1a60                            // 0x0070199c: addiu $v1, $v1, 0x1a60
    *(uint32_t*)((s0) + 0x64) = v1;                             // 0x007019a0: sw $v1, 0x64($s0)
    v0 = s0;                                                    // 0x007019a4: move $v0, $s0
    goto label_0x7019c0;                                        // 0x007019a8: b 0x7019c0
    *(uint8_t*)((s0) + 0x46) = s1;                              // 0x007019ac: sb $s1, 0x46($s0)
label_0x7019b0:
    s0 = s0 + 0xc0;                                             // 0x007019b0: addiu $s0, $s0, 0xc0
    s1 = s1 + 1;                                                // 0x007019b4: addiu $s1, $s1, 1
label_0x7019b8:
    if (s1 == 0) goto label_0x701978;                           // 0x007019b8: beqz $s1, 0x701978
    v0 = 0;                                                     // 0x007019bc: move $v0, $zero
label_0x7019c0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007019c0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007019c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007019c8: lq $s0, 0($sp)
    return;                                                     // 0x007019cc: jr $ra
    sp = sp + 0x30;                                             // 0x007019d0: addiu $sp, $sp, 0x30
}