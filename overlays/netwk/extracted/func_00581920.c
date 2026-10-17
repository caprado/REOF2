void func_00581920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00581920: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00581924: sd $ra, 0($sp)
    func_00586340();  // 586340                                 // 0x00581928: jal 0x586340
    a0 = a1;                                                    // 0x0058192c: move $a0, $a1
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581930: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00581934: lui $at, 1
    at = a0 + at;                                               // 0x00581938: addu $at, $a0, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x0058193c: lbu $v0, -0x276e($at)
    if (v0 == 0) goto label_0x581978;                           // 0x00581940: beqz $v0, 0x581978
    at = 1 << 16;                                               // 0x00581944: lui $at, 1
    at = a0 + at;                                               // 0x00581948: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x0058194c: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x00581950: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00581954: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00581958: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x0058195c: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00581960: sll $v0, $v0, 2
    v1 = v0 + a0;                                               // 0x00581964: addu $v1, $v0, $a0
    v0 = *(uint8_t*)((v1) + 0x2530);                            // 0x00581968: lbu $v0, 0x2530($v1)
    v0 = v0 & 0xfe;                                             // 0x0058196c: andi $v0, $v0, 0xfe
    goto label_0x581984;                                        // 0x00581970: b 0x581984
    *(uint8_t*)((v1) + 0x2530) = v0;                            // 0x00581974: sb $v0, 0x2530($v1)
label_0x581978:
    v0 = *(uint8_t*)((a0) + 0x18b);                             // 0x00581978: lbu $v0, 0x18b($a0)
    v0 = v0 & 0xfe;                                             // 0x0058197c: andi $v0, $v0, 0xfe
    *(uint8_t*)((a0) + 0x18b) = v0;                             // 0x00581980: sb $v0, 0x18b($a0)
label_0x581984:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581984: lw $v1, -0x5d74($gp)
    v0 = 0;                                                     // 0x00581988: move $v0, $zero
    *(uint8_t*)((v1) + 0x18c) = 0;                              // 0x0058198c: sb $zero, 0x18c($v1)
    ra = *(int64_t*)(sp);                                       // 0x00581990: ld $ra, 0($sp)
    return;                                                     // 0x00581994: jr $ra
    sp = sp + 0x10;                                             // 0x00581998: addiu $sp, $sp, 0x10
}