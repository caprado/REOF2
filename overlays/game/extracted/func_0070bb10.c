void func_0070bb10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070bb10: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0070bb14: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070bb18: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070bb1c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0070bb20: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x70bbd4;                          // 0x0070bb24: beq $a1, $v1, 0x70bbd4
    s0 = a0;                                                    // 0x0070bb28: move $s0, $a0
    if (a1 == 0) goto label_0x70bb3c;                           // 0x0070bb2c: beqz $a1, 0x70bb3c
    /* nop */                                                   // 0x0070bb30: nop 
    goto label_0x70bcb4;                                        // 0x0070bb34: b 0x70bcb4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070bb38: ld $ra, 0x10($sp)
label_0x70bb3c:
    v0 = a1 + 1;                                                // 0x0070bb3c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070bb40: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x0070bb44: lbu $v0, 0xbfc($s0)
    if (v0 != v1) goto label_0x70bb70;                          // 0x0070bb48: bne $v0, $v1, 0x70bb70
    /* nop */                                                   // 0x0070bb4c: nop 
    v0 = *(uint8_t*)((s0) + 0xbfd);                             // 0x0070bb50: lbu $v0, 0xbfd($s0)
    if (v0 != v1) goto label_0x70bb70;                          // 0x0070bb54: bne $v0, $v1, 0x70bb70
    v0 = 0x3f80 << 16;                                          // 0x0070bb58: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070bb5c: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070bb60: jal 0x70e890
    /* nop */                                                   // 0x0070bb64: nop 
    goto label_0x70bb84;                                        // 0x0070bb68: b 0x70bb84
    v1 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x0070bb6c: lw $v1, -0x5fc8($gp)
label_0x70bb70:
    a0 = s0;                                                    // 0x0070bb70: move $a0, $s0
    a1 = 1;                                                     // 0x0070bb74: addiu $a1, $zero, 1
    func_0070e6d0();  // 70e6d0                                 // 0x0070bb78: jal 0x70e6d0
    a2 = 2;                                                     // 0x0070bb7c: addiu $a2, $zero, 2
    v1 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x0070bb80: lw $v1, -0x5fc8($gp)
label_0x70bb84:
    if (v1 <= 0) goto label_0x70bcb0;                           // 0x0070bb84: blez $v1, 0x70bcb0
    /* nop */                                                   // 0x0070bb88: nop 
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x0070bb8c: lbu $v0, 0xbfc($s0)
    a1 = 1;                                                     // 0x0070bb90: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x70bba8;                          // 0x0070bb94: bne $v0, $a1, 0x70bba8
    /* nop */                                                   // 0x0070bb98: nop 
    v0 = *(uint8_t*)((s0) + 0xbfd);                             // 0x0070bb9c: lbu $v0, 0xbfd($s0)
    if (v0 == a1) goto label_0x70bbc0;                          // 0x0070bba0: beq $v0, $a1, 0x70bbc0
    /* nop */                                                   // 0x0070bba4: nop 
label_0x70bba8:
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x0070bba8: lb $a2, 0xbb5($s0)
    a0 = s0;                                                    // 0x0070bbac: move $a0, $s0
    func_00615370();  // 615370                                 // 0x0070bbb0: jal 0x615370
    a1 = 0;                                                     // 0x0070bbb4: move $a1, $zero
    goto label_0x70bcb0;                                        // 0x0070bbb8: b 0x70bcb0
    /* nop */                                                   // 0x0070bbbc: nop 
label_0x70bbc0:
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x0070bbc0: lb $a2, 0xbb5($s0)
    func_00615370();  // 615370                                 // 0x0070bbc4: jal 0x615370
    a0 = s0;                                                    // 0x0070bbc8: move $a0, $s0
    goto label_0x70bcb0;                                        // 0x0070bbcc: b 0x70bcb0
    /* nop */                                                   // 0x0070bbd0: nop 
label_0x70bbd4:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0070bbd4: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0070bbd8: addiu $v0, $v0, -1
    func_0070f8f0();  // 70f8f0                                 // 0x0070bbdc: jal 0x70f8f0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0070bbe0: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x38;                                   // 0x0070bbe4: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0070bbe8: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x70bc30;                           // 0x0070bbec: beqz $v0, 0x70bc30
    /* nop */                                                   // 0x0070bbf0: nop 
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0070bbf4: lh $v0, 0xe($s0)
    if (v0 >= 0) goto label_0x70bc10;                           // 0x0070bbf8: bgez $v0, 0x70bc10
    a0 = s0;                                                    // 0x0070bbfc: move $a0, $s0
    func_0070d990();  // 70d990                                 // 0x0070bc00: jal 0x70d990
    a0 = s0;                                                    // 0x0070bc04: move $a0, $s0
    goto label_0x70bca4;                                        // 0x0070bc08: b 0x70bca4
    v0 = 0x3f80 << 16;                                          // 0x0070bc0c: lui $v0, 0x3f80
label_0x70bc10:
    func_00612150();  // 612150                                 // 0x0070bc10: jal 0x612150
    a1 = 0xfa;                                                  // 0x0070bc14: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x70bca0;                           // 0x0070bc18: beqz $v0, 0x70bca0
    a0 = s0;                                                    // 0x0070bc1c: move $a0, $s0
    func_0070da60();  // 70da60                                 // 0x0070bc20: jal 0x70da60
    /* nop */                                                   // 0x0070bc24: nop 
    goto label_0x70bca0;                                        // 0x0070bc28: b 0x70bca0
    /* nop */                                                   // 0x0070bc2c: nop 
label_0x70bc30:
    v0 = *(uint8_t*)((s0) + 0xbca);                             // 0x0070bc30: lbu $v0, 0xbca($s0)
    if (v0 <= 0) goto label_0x70bc4c;                           // 0x0070bc34: blez $v0, 0x70bc4c
    a0 = s0;                                                    // 0x0070bc38: move $a0, $s0
    func_0070da60();  // 70da60                                 // 0x0070bc3c: jal 0x70da60
    /* nop */                                                   // 0x0070bc40: nop 
    goto label_0x70bca0;                                        // 0x0070bc44: b 0x70bca0
    /* nop */                                                   // 0x0070bc48: nop 
label_0x70bc4c:
    v0 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x0070bc4c: lw $v0, -0x5fc8($gp)
    if (v0 <= 0) goto label_0x70bca0;                           // 0x0070bc50: blez $v0, 0x70bca0
    /* nop */                                                   // 0x0070bc54: nop 
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x0070bc58: lb $a2, 0xbb5($s0)
    a0 = s0;                                                    // 0x0070bc5c: move $a0, $s0
    func_00615370();  // 615370                                 // 0x0070bc60: jal 0x615370
    a1 = 1;                                                     // 0x0070bc64: addiu $a1, $zero, 1
    a0 = s0 + 0x38;                                             // 0x0070bc68: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x0070bc6c: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x0070bc70: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x0070bc74: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x0070bc78: lh $a1, 0xbf6($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0070bc7c: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0070bc80: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x0070bc84: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x0070bc88: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x0070bc8c: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0070bc90: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0070bc94: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x0070bc98: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0070bc9c: sh $v0, 0x92($s0)
label_0x70bca0:
    v0 = 0x3f80 << 16;                                          // 0x0070bca0: lui $v0, 0x3f80
label_0x70bca4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070bca4: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070bca8: jal 0x70e890
    a0 = s0;                                                    // 0x0070bcac: move $a0, $s0
label_0x70bcb0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070bcb0: ld $ra, 0x10($sp)
label_0x70bcb4:
    s0 = *(vec128_t*)(sp);                                      // 0x0070bcb4: lq $s0, 0($sp)
    return;                                                     // 0x0070bcb8: jr $ra
    sp = sp + 0x20;                                             // 0x0070bcbc: addiu $sp, $sp, 0x20
}