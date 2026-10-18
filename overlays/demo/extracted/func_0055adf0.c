/** @category game/ui @status complete @author caprado */
void func_0055adf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055adf0: addiu $sp, $sp, -0x10
    a3 = a0;                                                    // 0x0055adf4: move $a3, $a0
    t0 = 0x57 << 16;                                            // 0x0055adf8: lui $t0, 0x57
    *(uint64_t*)(sp) = ra;                                      // 0x0055adfc: sd $ra, 0($sp)
    t0 = 0x005692a0;  // t0 + -0x6d60                           // 0x0055ae00: addiu $t0, $t0, -0x6d60
    a0 = a3 + 0x3da0;                                           // 0x0055ae04: addiu $a0, $a3, 0x3da0
    t1 = 0x39;                                                  // 0x0055ae08: addiu $t1, $zero, 0x39
label_0x55ae0c:
    v1 = 0x3a;                                                  // 0x0055ae0c: addiu $v1, $zero, 0x3a
    if (t1 != v1) goto label_0x55ae28;                          // 0x0055ae10: bne $t1, $v1, 0x55ae28
    a1 = t0 + 0x488;                                            // 0x0055ae14: addiu $a1, $t0, 0x488
    func_005518f0();  // 5518f0                                 // 0x0055ae18: jal 0x5518f0
    a2 = -1;                                                    // 0x0055ae1c: addiu $a2, $zero, -1
    v1 = 1;                                                     // 0x0055ae20: addiu $v1, $zero, 1
    *(uint16_t*)(a0) = v1;                                      // 0x0055ae24: sh $v1, 0($a0)
label_0x55ae28:
    v1 = *(int32_t*)((a3) + 0x264);                             // 0x0055ae28: lw $v1, 0x264($a3)
    v1 = v1 << 2;                                               // 0x0055ae2c: sll $v1, $v1, 2
    v1 = a3 + v1;                                               // 0x0055ae30: addu $v1, $a3, $v1
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x0055ae34: lw $v1, 0xbc($v1)
    v1 = (v1 < 6) ? 1 : 0;                                      // 0x0055ae38: slti $v1, $v1, 6
    if (v1 != 0) goto label_0x55ae84;                           // 0x0055ae3c: bnez $v1, 0x55ae84
    v1 = 1;                                                     // 0x0055ae40: addiu $v1, $zero, 1
    v1 = 0x39;                                                  // 0x0055ae44: addiu $v1, $zero, 0x39
    if (t1 != v1) goto label_0x55ae58;                          // 0x0055ae48: bne $t1, $v1, 0x55ae58
    v1 = 0x3a;                                                  // 0x0055ae4c: addiu $v1, $zero, 0x3a
    goto label_0x55ae88;                                        // 0x0055ae50: b 0x55ae88
    *(uint16_t*)((a0) + 2) = 0;                                 // 0x0055ae54: sh $zero, 2($a0)
label_0x55ae58:
    if (t1 != v1) goto label_0x55ae78;                          // 0x0055ae58: bne $t1, $v1, 0x55ae78
    /* nop */                                                   // 0x0055ae5c: nop 
    v1 = 1;                                                     // 0x0055ae60: addiu $v1, $zero, 1
    *(uint16_t*)((a0) + 2) = v1;                                // 0x0055ae64: sh $v1, 2($a0)
    v1 = *(int16_t*)((a0) + 0x3c);                              // 0x0055ae68: lh $v1, 0x3c($a0)
    v1 = v1 + -0x50;                                            // 0x0055ae6c: addiu $v1, $v1, -0x50
    goto label_0x55ae88;                                        // 0x0055ae70: b 0x55ae88
    *(uint16_t*)((a0) + 0x3c) = v1;                             // 0x0055ae74: sh $v1, 0x3c($a0)
label_0x55ae78:
    v1 = 1;                                                     // 0x0055ae78: addiu $v1, $zero, 1
    goto label_0x55ae88;                                        // 0x0055ae7c: b 0x55ae88
    *(uint16_t*)((a0) + 2) = v1;                                // 0x0055ae80: sh $v1, 2($a0)
label_0x55ae84:
    *(uint16_t*)((a0) + 2) = v1;                                // 0x0055ae84: sh $v1, 2($a0)
label_0x55ae88:
    t1 = t1 + 1;                                                // 0x0055ae88: addiu $t1, $t1, 1
    v1 = (t1 < 0x5e) ? 1 : 0;                                   // 0x0055ae8c: slti $v1, $t1, 0x5e
    if (v1 != 0) goto label_0x55ae0c;                           // 0x0055ae90: bnez $v1, 0x55ae0c
    a0 = a0 + 0x48;                                             // 0x0055ae94: addiu $a0, $a0, 0x48
    a1 = t0 + 0x7f8;                                            // 0x0055ae98: addiu $a1, $t0, 0x7f8
    a0 = a3 + 0x4b68;                                           // 0x0055ae9c: addiu $a0, $a3, 0x4b68
    func_005518f0();  // 5518f0                                 // 0x0055aea0: jal 0x5518f0
    a2 = -1;                                                    // 0x0055aea4: addiu $a2, $zero, -1
    v1 = 1;                                                     // 0x0055aea8: addiu $v1, $zero, 1
    *(uint16_t*)(a0) = v1;                                      // 0x0055aeac: sh $v1, 0($a0)
    *(uint16_t*)((a0) + 2) = v1;                                // 0x0055aeb0: sh $v1, 2($a0)
    v1 = *(int32_t*)((a3) + 0x264);                             // 0x0055aeb4: lw $v1, 0x264($a3)
    v1 = v1 << 2;                                               // 0x0055aeb8: sll $v1, $v1, 2
    v1 = v1 + a3;                                               // 0x0055aebc: addu $v1, $v1, $a3
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x0055aec0: lw $v1, 0xbc($v1)
    v1 = (v1 < 6) ? 1 : 0;                                      // 0x0055aec4: slti $v1, $v1, 6
    if (v1 != 0) goto label_0x55aedc;                           // 0x0055aec8: bnez $v1, 0x55aedc
    a1 = a3 + 0x4388;                                           // 0x0055aecc: addiu $a1, $a3, 0x4388
    v1 = *(int16_t*)((a0) + 0x3c);                              // 0x0055aed0: lh $v1, 0x3c($a0)
    v1 = v1 + -0x50;                                            // 0x0055aed4: addiu $v1, $v1, -0x50
    *(uint16_t*)((a0) + 0x3c) = v1;                             // 0x0055aed8: sh $v1, 0x3c($a0)
label_0x55aedc:
    a0 = 0x4e;                                                  // 0x0055aedc: addiu $a0, $zero, 0x4e
label_0x55aee0:
    a0 = a0 + 1;                                                // 0x0055aee0: addiu $a0, $a0, 1
    *(uint16_t*)((a1) + 2) = 0;                                 // 0x0055aee4: sh $zero, 2($a1)
    v1 = (a0 < 0x53) ? 1 : 0;                                   // 0x0055aee8: slti $v1, $a0, 0x53
    a1 = a1 + 0x48;                                             // 0x0055aeec: addiu $a1, $a1, 0x48
    /* nop */                                                   // 0x0055aef0: nop 
    if (v1 != 0) goto label_0x55aee0;                           // 0x0055aef4: bnez $v1, 0x55aee0
    /* nop */                                                   // 0x0055aef8: nop 
    v1 = *(int32_t*)((a3) + 0x264);                             // 0x0055aefc: lw $v1, 0x264($a3)
    at = 1 << 16;                                               // 0x0055af00: lui $at, 1
    v1 = v1 << 2;                                               // 0x0055af04: sll $v1, $v1, 2
    v1 = v1 + a3;                                               // 0x0055af08: addu $v1, $v1, $a3
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x0055af0c: lw $v1, 0xbc($v1)
    v1 = v1 << 1;                                               // 0x0055af10: sll $v1, $v1, 1
    v1 = v1 + a3;                                               // 0x0055af14: addu $v1, $v1, $a3
    at = v1 + at;                                               // 0x0055af18: addu $at, $v1, $at
    v1 = *(int16_t*)((at) + -0x7ba4);                           // 0x0055af1c: lh $v1, -0x7ba4($at)
    at = 1 << 16;                                               // 0x0055af20: lui $at, 1
    *(uint16_t*)((a3) + 0x3f4a) = v1;                           // 0x0055af24: sh $v1, 0x3f4a($a3)
    at = a3 + at;                                               // 0x0055af28: addu $at, $a3, $at
    *(uint32_t*)((at) + -0x7a8c) = 0;                           // 0x0055af2c: sw $zero, -0x7a8c($at)
    ra = *(int64_t*)(sp);                                       // 0x0055af30: ld $ra, 0($sp)
    return;                                                     // 0x0055af34: jr $ra
    sp = sp + 0x10;                                             // 0x0055af38: addiu $sp, $sp, 0x10
}