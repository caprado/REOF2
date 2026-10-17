void func_0054aa60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054aa60: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x0054aa64: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054aa68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054aa6c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0054aa70: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0xf);                                // 0x0054aa74: lb $a0, 0xf($a0)
    if (a0 == v1) goto label_0x54ab44;                          // 0x0054aa78: beq $a0, $v1, 0x54ab44
    v1 = 1;                                                     // 0x0054aa7c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x54aacc;                          // 0x0054aa80: beq $a0, $v1, 0x54aacc
    /* nop */                                                   // 0x0054aa84: nop 
    if (a0 == 0) goto label_0x54aa98;                           // 0x0054aa88: beqz $a0, 0x54aa98
    v1 = a0 + 1;                                                // 0x0054aa8c: addiu $v1, $a0, 1
    goto label_0x54ab70;                                        // 0x0054aa90: b 0x54ab70
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054aa94: ld $ra, 0x10($sp)
label_0x54aa98:
    v0 = 0x12c;                                                 // 0x0054aa98: addiu $v0, $zero, 0x12c
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x0054aa9c: sb $v1, 0xf($s0)
    a0 = 0;                                                     // 0x0054aaa0: move $a0, $zero
    *(uint16_t*)((s0) + 0x16) = v0;                             // 0x0054aaa4: sh $v0, 0x16($s0)
    func_005504f0();  // 5504f0                                 // 0x0054aaa8: jal 0x5504f0
    a1 = s0 + 0x5e4;                                            // 0x0054aaac: addiu $a1, $s0, 0x5e4
    func_00551b40();  // 551b40                                 // 0x0054aab0: jal 0x551b40
    /* nop */                                                   // 0x0054aab4: nop 
    a0 = 0;                                                     // 0x0054aab8: move $a0, $zero
    func_005460b0();  // 5460b0                                 // 0x0054aabc: jal 0x5460b0
    a1 = 0xa;                                                   // 0x0054aac0: addiu $a1, $zero, 0xa
    goto label_0x54ab6c;                                        // 0x0054aac4: b 0x54ab6c
    /* nop */                                                   // 0x0054aac8: nop 
label_0x54aacc:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x0054aacc: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x0054aad0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x0054aad4: sh $v1, 0x16($s0)
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x0054aad8: lh $v1, 0x16($s0)
    if (v1 <= 0) goto label_0x54ab24;                           // 0x0054aadc: blez $v1, 0x54ab24
    at = (v1 < 0xf0) ? 1 : 0;                                   // 0x0054aae0: slti $at, $v1, 0xf0
    if (at == 0) goto label_0x54ab6c;                           // 0x0054aae4: beqz $at, 0x54ab6c
    a0 = 0x20;                                                  // 0x0054aae8: addiu $a0, $zero, 0x20
    func_00548290();  // 548290                                 // 0x0054aaec: jal 0x548290
    /* nop */                                                   // 0x0054aaf0: nop 
    if (v0 == 0) goto label_0x54ab6c;                           // 0x0054aaf4: beqz $v0, 0x54ab6c
    /* nop */                                                   // 0x0054aaf8: nop 
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x0054aafc: lb $v0, 0xf($s0)
    a0 = 1;                                                     // 0x0054ab00: addiu $a0, $zero, 1
    v0 = v0 + 1;                                                // 0x0054ab04: addiu $v0, $v0, 1
    func_001b8010();  // 1b8010                                 // 0x0054ab08: jal 0x1b8010
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054ab0c: sb $v0, 0xf($s0)
    a0 = 0;                                                     // 0x0054ab10: move $a0, $zero
    func_005460c0();  // 5460c0                                 // 0x0054ab14: jal 0x5460c0
    a1 = 0xa;                                                   // 0x0054ab18: addiu $a1, $zero, 0xa
    goto label_0x54ab6c;                                        // 0x0054ab1c: b 0x54ab6c
    /* nop */                                                   // 0x0054ab20: nop 
label_0x54ab24:
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x0054ab24: lb $v0, 0xf($s0)
    a0 = 0;                                                     // 0x0054ab28: move $a0, $zero
    a1 = 0xa;                                                   // 0x0054ab2c: addiu $a1, $zero, 0xa
    v0 = v0 + 1;                                                // 0x0054ab30: addiu $v0, $v0, 1
    func_005460c0();  // 5460c0                                 // 0x0054ab34: jal 0x5460c0
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054ab38: sb $v0, 0xf($s0)
    goto label_0x54ab6c;                                        // 0x0054ab3c: b 0x54ab6c
    /* nop */                                                   // 0x0054ab40: nop 
label_0x54ab44:
    func_005460d0();  // 5460d0                                 // 0x0054ab44: jal 0x5460d0
    /* nop */                                                   // 0x0054ab48: nop 
    if (v0 == 0) goto label_0x54ab6c;                           // 0x0054ab4c: beqz $v0, 0x54ab6c
    /* nop */                                                   // 0x0054ab50: nop 
    func_00549240();  // 549240                                 // 0x0054ab54: jal 0x549240
    /* nop */                                                   // 0x0054ab58: nop 
    a0 = 3;                                                     // 0x0054ab5c: addiu $a0, $zero, 3
    v1 = 1;                                                     // 0x0054ab60: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xe) = a0;                               // 0x0054ab64: sb $a0, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x0054ab68: sb $v1, 0xf($s0)
label_0x54ab6c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054ab6c: ld $ra, 0x10($sp)
label_0x54ab70:
    s0 = *(vec128_t*)(sp);                                      // 0x0054ab70: lq $s0, 0($sp)
    return;                                                     // 0x0054ab74: jr $ra
    sp = sp + 0x20;                                             // 0x0054ab78: addiu $sp, $sp, 0x20
}