void func_005d7900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d7900: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005d7904: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d7908: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d790c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d7910: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5d7954;                          // 0x005d7914: beq $a1, $v1, 0x5d7954
    s0 = a0;                                                    // 0x005d7918: move $s0, $a0
    if (a1 == 0) goto label_0x5d792c;                           // 0x005d791c: beqz $a1, 0x5d792c
    /* nop */                                                   // 0x005d7920: nop 
    goto label_0x5d798c;                                        // 0x005d7924: b 0x5d798c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d7928: ld $ra, 0x10($sp)
label_0x5d792c:
    v0 = a1 + 1;                                                // 0x005d792c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d7930: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d7934: mtc1 $zero, $f12
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d7938: lbu $v0, 0x115($s0)
    a1 = 0x14;                                                  // 0x005d793c: addiu $a1, $zero, 0x14
    v0 = v0 & 0xfe;                                             // 0x005d7940: andi $v0, $v0, 0xfe
    func_005d9db0();  // 5d9db0                                 // 0x005d7944: jal 0x5d9db0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d7948: sb $v0, 0x115($s0)
    goto label_0x5d7988;                                        // 0x005d794c: b 0x5d7988
    /* nop */                                                   // 0x005d7950: nop 
label_0x5d7954:
    v0 = 0x3f80 << 16;                                          // 0x005d7954: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d7958: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d795c: jal 0x55eb00
    /* nop */                                                   // 0x005d7960: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d7964: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d7968: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5d7988;                           // 0x005d796c: blez $v1, 0x5d7988
    /* nop */                                                   // 0x005d7970: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d7974: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005d7978: move $a0, $s0
    v0 = v0 | 1;                                                // 0x005d797c: ori $v0, $v0, 1
    func_005d8cf0();  // 5d8cf0                                 // 0x005d7980: jal 0x5d8cf0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d7984: sb $v0, 0x115($s0)
label_0x5d7988:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d7988: ld $ra, 0x10($sp)
label_0x5d798c:
    s0 = *(vec128_t*)(sp);                                      // 0x005d798c: lq $s0, 0($sp)
    return;                                                     // 0x005d7990: jr $ra
    sp = sp + 0x20;                                             // 0x005d7994: addiu $sp, $sp, 0x20
}