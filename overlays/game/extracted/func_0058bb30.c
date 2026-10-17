void func_0058bb30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058bb30: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x0058bb34: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058bb38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058bb3c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0058bb40: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x58bbc8;                          // 0x0058bb44: beq $v1, $a1, 0x58bbc8
    s0 = a0;                                                    // 0x0058bb48: move $s0, $a0
    if (v1 == 0) goto label_0x58bb5c;                           // 0x0058bb4c: beqz $v1, 0x58bb5c
    /* nop */                                                   // 0x0058bb50: nop 
    goto label_0x58bcc0;                                        // 0x0058bb54: b 0x58bcc0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058bb58: ld $ra, 0x10($sp)
label_0x58bb5c:
    v0 = v1 + 1;                                                // 0x0058bb5c: addiu $v0, $v1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058bb60: mtc1 $zero, $f12
    func_0058d9d0();  // 58d9d0                                 // 0x0058bb64: jal 0x58d9d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0058bb68: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x0058bb6c: jal 0x55efb0
    a0 = s0;                                                    // 0x0058bb70: move $a0, $s0
    v1 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x0058bb74: lw $v1, -0x5fc8($gp)
    if (v1 <= 0) goto label_0x58bcbc;                           // 0x0058bb78: blez $v1, 0x58bcbc
    /* nop */                                                   // 0x0058bb7c: nop 
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x0058bb80: lbu $v0, 0xbfc($s0)
    a1 = 1;                                                     // 0x0058bb84: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x58bb9c;                          // 0x0058bb88: bne $v0, $a1, 0x58bb9c
    /* nop */                                                   // 0x0058bb8c: nop 
    v0 = *(uint8_t*)((s0) + 0xbfd);                             // 0x0058bb90: lbu $v0, 0xbfd($s0)
    if (v0 == a1) goto label_0x58bbb4;                          // 0x0058bb94: beq $v0, $a1, 0x58bbb4
    /* nop */                                                   // 0x0058bb98: nop 
label_0x58bb9c:
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x0058bb9c: lb $a2, 0xbb5($s0)
    a0 = s0;                                                    // 0x0058bba0: move $a0, $s0
    func_00615370();  // 615370                                 // 0x0058bba4: jal 0x615370
    a1 = 0;                                                     // 0x0058bba8: move $a1, $zero
    goto label_0x58bcbc;                                        // 0x0058bbac: b 0x58bcbc
    /* nop */                                                   // 0x0058bbb0: nop 
label_0x58bbb4:
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x0058bbb4: lb $a2, 0xbb5($s0)
    func_00615370();  // 615370                                 // 0x0058bbb8: jal 0x615370
    a0 = s0;                                                    // 0x0058bbbc: move $a0, $s0
    goto label_0x58bcbc;                                        // 0x0058bbc0: b 0x58bcbc
    /* nop */                                                   // 0x0058bbc4: nop 
label_0x58bbc8:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0058bbc8: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0058bbcc: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0058bbd0: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0058bbd4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058bbd8: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x58bbf4;                            // 0x0058bbdc: bgtz $v0, 0x58bbf4
    a1 = 0xfa;                                                  // 0x0058bbe0: addiu $a1, $zero, 0xfa
    func_0058d260();  // 58d260                                 // 0x0058bbe4: jal 0x58d260
    /* nop */                                                   // 0x0058bbe8: nop 
    goto label_0x58bc98;                                        // 0x0058bbec: b 0x58bc98
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0058bbf0: lbu $a1, 0xbb9($s0)
label_0x58bbf4:
    func_00612150();  // 612150                                 // 0x0058bbf4: jal 0x612150
    /* nop */                                                   // 0x0058bbf8: nop 
    if (v0 == 0) goto label_0x58bc40;                           // 0x0058bbfc: beqz $v0, 0x58bc40
    a0 = s0;                                                    // 0x0058bc00: move $a0, $s0
    func_0058d2d0();  // 58d2d0                                 // 0x0058bc04: jal 0x58d2d0
    /* nop */                                                   // 0x0058bc08: nop 
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x0058bc0c: lbu $v0, 0xbbb($s0)
    if (v0 != 0) goto label_0x58bc94;                           // 0x0058bc10: bnez $v0, 0x58bc94
    a0 = 1;                                                     // 0x0058bc14: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x0058bc18: jal 0x1ae5c0
    /* nop */                                                   // 0x0058bc1c: nop 
    v0 = v0 & 0xffff;                                           // 0x0058bc20: andi $v0, $v0, 0xffff
    a0 = s0;                                                    // 0x0058bc24: move $a0, $s0
    v0 = v0 & 1;                                                // 0x0058bc28: andi $v0, $v0, 1
    a2 = 0;                                                     // 0x0058bc2c: move $a2, $zero
    func_001b8a80();  // 1b8a80                                 // 0x0058bc30: jal 0x1b8a80
    a1 = v0 + 4;                                                // 0x0058bc34: addiu $a1, $v0, 4
    goto label_0x58bc94;                                        // 0x0058bc38: b 0x58bc94
    /* nop */                                                   // 0x0058bc3c: nop 
label_0x58bc40:
    v0 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x0058bc40: lw $v0, -0x5fc8($gp)
    if (v0 <= 0) goto label_0x58bc94;                           // 0x0058bc44: blez $v0, 0x58bc94
    /* nop */                                                   // 0x0058bc48: nop 
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x0058bc4c: lb $a2, 0xbb5($s0)
    a0 = s0;                                                    // 0x0058bc50: move $a0, $s0
    func_00615370();  // 615370                                 // 0x0058bc54: jal 0x615370
    a1 = 1;                                                     // 0x0058bc58: addiu $a1, $zero, 1
    a0 = s0 + 0x38;                                             // 0x0058bc5c: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x0058bc60: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x0058bc64: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x0058bc68: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x0058bc6c: lh $a1, 0xbf6($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0058bc70: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058bc74: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x0058bc78: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x0058bc7c: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x0058bc80: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0058bc84: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0058bc88: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x0058bc8c: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0058bc90: sh $v0, 0x92($s0)
label_0x58bc94:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0058bc94: lbu $a1, 0xbb9($s0)
label_0x58bc98:
    v0 = 0x73 << 16;                                            // 0x0058bc98: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x0058bc9c: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x0058bca0: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0058bca4: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0058bca8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0058bcac: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x0058bcb0: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x0058bcb4: jal 0x55eb00
    a0 = s0;                                                    // 0x0058bcb8: move $a0, $s0
label_0x58bcbc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058bcbc: ld $ra, 0x10($sp)
label_0x58bcc0:
    s0 = *(vec128_t*)(sp);                                      // 0x0058bcc0: lq $s0, 0($sp)
    return;                                                     // 0x0058bcc4: jr $ra
    sp = sp + 0x20;                                             // 0x0058bcc8: addiu $sp, $sp, 0x20
}