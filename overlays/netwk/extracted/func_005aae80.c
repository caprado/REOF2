void func_005aae80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005aae80: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005aae84: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005aae88: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005aae8c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005aae90: move $s0, $a0
    a0 = *(int8_t*)((a0) + 4);                                  // 0x005aae94: lb $a0, 4($a0)
    if (a0 == v1) goto label_0x5aaebc;                          // 0x005aae98: beq $a0, $v1, 0x5aaebc
    /* nop */                                                   // 0x005aae9c: nop 
    if (a0 == 0) goto label_0x5aaeb0;                           // 0x005aaea0: beqz $a0, 0x5aaeb0
    /* nop */                                                   // 0x005aaea4: nop 
    goto label_0x5aaf3c;                                        // 0x005aaea8: b 0x5aaf3c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005aaeac: ld $ra, 0x10($sp)
label_0x5aaeb0:
    v0 = a0 + 1;                                                // 0x005aaeb0: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x005aaeb4: sb $v0, 4($s0)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005aaeb8: sb $v1, 1($s0)
label_0x5aaebc:
    func_00546630();  // 546630                                 // 0x005aaebc: jal 0x546630
    /* nop */                                                   // 0x005aaec0: nop 
    if (v0 == 0) goto label_0x5aaed8;                           // 0x005aaec4: beqz $v0, 0x5aaed8
    /* nop */                                                   // 0x005aaec8: nop 
    v0 = 1;                                                     // 0x005aaecc: addiu $v0, $zero, 1
    goto label_0x5aaedc;                                        // 0x005aaed0: b 0x5aaedc
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005aaed4: sb $v0, 1($s0)
label_0x5aaed8:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005aaed8: sb $zero, 1($s0)
label_0x5aaedc:
    at = 0x63 << 16;                                            // 0x005aaedc: lui $at, 0x63
    func_00551ff0();  // 551ff0                                 // 0x005aaee0: jal 0x551ff0
    a0 = g_0062ddf6;  // Global at 0x0062ddf6                   // 0x005aaee4: lb $a0, -0x220a($at)
    if (v0 == 0) goto label_0x5aaf34;                           // 0x005aaee8: beqz $v0, 0x5aaf34
    a0 = v0;                                                    // 0x005aaeec: move $a0, $v0
    func_0010ae00();  // 10ae00                                 // 0x005aaef0: jal 0x10ae00
    /* nop */                                                   // 0x005aaef4: nop 
    a0 = v0 << 2;                                               // 0x005aaef8: sll $a0, $v0, 2
    v1 = 0x6c;                                                  // 0x005aaefc: addiu $v1, $zero, 0x6c
    v0 = a0 + v0;                                               // 0x005aaf00: addu $v0, $a0, $v0
    at = 0x63 << 16;                                            // 0x005aaf04: lui $at, 0x63
    v0 = v0 << 1;                                               // 0x005aaf08: sll $v0, $v0, 1
    v0 = v0 + 0x84;                                             // 0x005aaf0c: addiu $v0, $v0, 0x84
    *(uint16_t*)((s0) + 0x26) = v0;                             // 0x005aaf10: sh $v0, 0x26($s0)
    *(uint16_t*)((s0) + 0x28) = v1;                             // 0x005aaf14: sh $v1, 0x28($s0)
    func_00552060();  // 552060                                 // 0x005aaf18: jal 0x552060
    a0 = g_0062ddf6;  // Global at 0x0062ddf6                   // 0x005aaf1c: lb $a0, -0x220a($at)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005aaf20: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005aaf24: dsra32 $v1, $v1, 0x18
    v1 = v1 + 0x63;                                             // 0x005aaf28: addiu $v1, $v1, 0x63
    goto label_0x5aaf38;                                        // 0x005aaf2c: b 0x5aaf38
    *(uint16_t*)((s0) + 0x22) = v1;                             // 0x005aaf30: sh $v1, 0x22($s0)
label_0x5aaf34:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005aaf34: sb $zero, 1($s0)
label_0x5aaf38:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005aaf38: ld $ra, 0x10($sp)
label_0x5aaf3c:
    s0 = *(vec128_t*)(sp);                                      // 0x005aaf3c: lq $s0, 0($sp)
    return;                                                     // 0x005aaf40: jr $ra
    sp = sp + 0x20;                                             // 0x005aaf44: addiu $sp, $sp, 0x20
}