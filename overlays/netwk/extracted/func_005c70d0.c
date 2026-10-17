void func_005c70d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c70d0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005c70d4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c70d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c70dc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005c70e0: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0xf);                                // 0x005c70e4: lb $a0, 0xf($a0)
    if (a0 == v1) goto label_0x5c716c;                          // 0x005c70e8: beq $a0, $v1, 0x5c716c
    v1 = 1;                                                     // 0x005c70ec: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5c7128;                          // 0x005c70f0: beq $a0, $v1, 0x5c7128
    /* nop */                                                   // 0x005c70f4: nop 
    if (a0 == 0) goto label_0x5c7108;                           // 0x005c70f8: beqz $a0, 0x5c7108
    /* nop */                                                   // 0x005c70fc: nop 
    goto label_0x5c719c;                                        // 0x005c7100: b 0x5c719c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c7104: ld $ra, 0x10($sp)
label_0x5c7108:
    v0 = a0 + 1;                                                // 0x005c7108: addiu $v0, $a0, 1
    a1 = 0xa;                                                   // 0x005c710c: addiu $a1, $zero, 0xa
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005c7110: sb $v0, 0xf($s0)
    a0 = 0;                                                     // 0x005c7114: move $a0, $zero
    func_005460c0();  // 5460c0                                 // 0x005c7118: jal 0x5460c0
    *(uint16_t*)((s0) + 0x16) = a1;                             // 0x005c711c: sh $a1, 0x16($s0)
    goto label_0x5c7198;                                        // 0x005c7120: b 0x5c7198
    /* nop */                                                   // 0x005c7124: nop 
label_0x5c7128:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005c7128: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005c712c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005c7130: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005c7134: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005c7138: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5c7198;                           // 0x005c713c: bgez $v1, 0x5c7198
    /* nop */                                                   // 0x005c7140: nop 
    func_00549240();  // 549240                                 // 0x005c7144: jal 0x549240
    /* nop */                                                   // 0x005c7148: nop 
    v1 = *(int8_t*)((s0) + 0xf);                                // 0x005c714c: lb $v1, 0xf($s0)
    v0 = 2;                                                     // 0x005c7150: addiu $v0, $zero, 2
    v1 = v1 + 1;                                                // 0x005c7154: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005c7158: sb $v1, 0xf($s0)
    func_0034e300();  // 34e300                                 // 0x005c715c: jal 0x34e300
    *(uint16_t*)((s0) + 0x16) = v0;                             // 0x005c7160: sh $v0, 0x16($s0)
    goto label_0x5c7198;                                        // 0x005c7164: b 0x5c7198
    /* nop */                                                   // 0x005c7168: nop 
label_0x5c716c:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005c716c: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005c7170: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005c7174: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005c7178: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005c717c: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5c7198;                           // 0x005c7180: bgez $v1, 0x5c7198
    /* nop */                                                   // 0x005c7184: nop 
    v1 = *(int8_t*)((s0) + 0xe);                                // 0x005c7188: lb $v1, 0xe($s0)
    v1 = v1 + 1;                                                // 0x005c718c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xe) = v1;                               // 0x005c7190: sb $v1, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005c7194: sb $zero, 0xf($s0)
label_0x5c7198:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c7198: ld $ra, 0x10($sp)
label_0x5c719c:
    s0 = *(vec128_t*)(sp);                                      // 0x005c719c: lq $s0, 0($sp)
    return;                                                     // 0x005c71a0: jr $ra
    sp = sp + 0x20;                                             // 0x005c71a4: addiu $sp, $sp, 0x20
}