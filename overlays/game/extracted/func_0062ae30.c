void func_0062ae30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062ae30: addiu $sp, $sp, -0x20
    v1 = 0xb;                                                   // 0x0062ae34: addiu $v1, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062ae38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062ae3c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062ae40: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x62af34;                          // 0x0062ae44: beq $a1, $v1, 0x62af34
    s0 = a0;                                                    // 0x0062ae48: move $s0, $a0
    v1 = 0xa;                                                   // 0x0062ae4c: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x62af34;                          // 0x0062ae50: beq $a1, $v1, 0x62af34
    v1 = 1;                                                     // 0x0062ae54: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x62aebc;                          // 0x0062ae58: beq $a1, $v1, 0x62aebc
    /* nop */                                                   // 0x0062ae5c: nop 
    if (a1 == 0) goto label_0x62ae70;                           // 0x0062ae60: beqz $a1, 0x62ae70
    /* nop */                                                   // 0x0062ae64: nop 
    goto label_0x62af40;                                        // 0x0062ae68: b 0x62af40
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062ae6c: ld $ra, 0x10($sp)
label_0x62ae70:
    v0 = a1 + 1;                                                // 0x0062ae70: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062ae74: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0xbf4);                             // 0x0062ae78: lh $v0, 0xbf4($s0)
    if (v0 >= 0) goto label_0x62ae94;                           // 0x0062ae7c: bgez $v0, 0x62ae94
    /* nop */                                                   // 0x0062ae80: nop 
    func_00630a40();  // 630a40                                 // 0x0062ae84: jal 0x630a40
    a1 = 0x10;                                                  // 0x0062ae88: addiu $a1, $zero, 0x10
    goto label_0x62aea0;                                        // 0x0062ae8c: b 0x62aea0
    a0 = s0;                                                    // 0x0062ae90: move $a0, $s0
label_0x62ae94:
    func_00630a40();  // 630a40                                 // 0x0062ae94: jal 0x630a40
    a1 = 0x11;                                                  // 0x0062ae98: addiu $a1, $zero, 0x11
    a0 = s0;                                                    // 0x0062ae9c: move $a0, $s0
label_0x62aea0:
    func_0055efb0();  // 55efb0                                 // 0x0062aea0: jal 0x55efb0
    /* nop */                                                   // 0x0062aea4: nop 
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0062aea8: lbu $a0, -0x5f20($gp)
    v1 = 0xb6;                                                  // 0x0062aeac: addiu $v1, $zero, 0xb6
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x0062aeb0: mult $v1, $a0, $v1
    goto label_0x62af3c;                                        // 0x0062aeb4: b 0x62af3c
    *(uint16_t*)((s0) + 0x9a) = v1;                             // 0x0062aeb8: sh $v1, 0x9a($s0)
label_0x62aebc:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0062aebc: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0062aec0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0062aec4: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0062aec8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0062aecc: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x62aef0;                            // 0x0062aed0: bltz $v0, 0x62aef0
    /* nop */                                                   // 0x0062aed4: nop 
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x0062aed8: lh $a0, 0xbf4($s0)
    at = (a0 < 0x800) ? 1 : 0;                                  // 0x0062aedc: slti $at, $a0, 0x800
    if (at == 0) goto label_0x62af08;                           // 0x0062aee0: beqz $at, 0x62af08
    at = (a0 < -0x7ff) ? 1 : 0;                                 // 0x0062aee4: slti $at, $a0, -0x7ff
    if (at != 0) goto label_0x62af08;                           // 0x0062aee8: bnez $at, 0x62af08
    /* nop */                                                   // 0x0062aeec: nop 
label_0x62aef0:
    a2 = *(uint8_t*)((s0) + 0xb);                               // 0x0062aef0: lbu $a2, 0xb($s0)
    a0 = s0;                                                    // 0x0062aef4: move $a0, $s0
    func_0062e320();  // 62e320                                 // 0x0062aef8: jal 0x62e320
    a1 = 1;                                                     // 0x0062aefc: addiu $a1, $zero, 1
    goto label_0x62af20;                                        // 0x0062af00: b 0x62af20
    v0 = 0x3f80 << 16;                                          // 0x0062af04: lui $v0, 0x3f80
label_0x62af08:
    func_006115b0();  // 6115b0                                 // 0x0062af08: jal 0x6115b0
    a1 = *(int16_t*)((s0) + 0x9a);                              // 0x0062af0c: lh $a1, 0x9a($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0062af10: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x0062af14: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0062af18: sh $v0, 0x92($s0)
    v0 = 0x3f80 << 16;                                          // 0x0062af1c: lui $v0, 0x3f80
label_0x62af20:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062af20: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062af24: jal 0x55eb00
    a0 = s0;                                                    // 0x0062af28: move $a0, $s0
    goto label_0x62af3c;                                        // 0x0062af2c: b 0x62af3c
    /* nop */                                                   // 0x0062af30: nop 
label_0x62af34:
    func_00630cf0();  // 630cf0                                 // 0x0062af34: jal 0x630cf0
    a0 = s0;                                                    // 0x0062af38: move $a0, $s0
label_0x62af3c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062af3c: ld $ra, 0x10($sp)
label_0x62af40:
    s0 = *(vec128_t*)(sp);                                      // 0x0062af40: lq $s0, 0($sp)
    return;                                                     // 0x0062af44: jr $ra
    sp = sp + 0x20;                                             // 0x0062af48: addiu $sp, $sp, 0x20
}