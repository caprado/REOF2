void func_0062aab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062aab0: addiu $sp, $sp, -0x20
    v1 = 0xb;                                                   // 0x0062aab4: addiu $v1, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062aab8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062aabc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062aac0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x62ac4c;                          // 0x0062aac4: beq $a1, $v1, 0x62ac4c
    s0 = a0;                                                    // 0x0062aac8: move $s0, $a0
    v1 = 0xa;                                                   // 0x0062aacc: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x62ac4c;                          // 0x0062aad0: beq $a1, $v1, 0x62ac4c
    v1 = 1;                                                     // 0x0062aad4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x62ab54;                          // 0x0062aad8: beq $a1, $v1, 0x62ab54
    /* nop */                                                   // 0x0062aadc: nop 
    if (a1 == 0) goto label_0x62aaf0;                           // 0x0062aae0: beqz $a1, 0x62aaf0
    /* nop */                                                   // 0x0062aae4: nop 
    goto label_0x62ac58;                                        // 0x0062aae8: b 0x62ac58
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062aaec: ld $ra, 0x10($sp)
label_0x62aaf0:
    v0 = a1 + 1;                                                // 0x0062aaf0: addiu $v0, $a1, 1
    a1 = 8;                                                     // 0x0062aaf4: addiu $a1, $zero, 8
    func_00630a40();  // 630a40                                 // 0x0062aaf8: jal 0x630a40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062aafc: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x0062ab00: jal 0x55efb0
    a0 = s0;                                                    // 0x0062ab04: move $a0, $s0
    v1 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x0062ab08: lw $v1, -0x5fc8($gp)
    if (v1 <= 0) goto label_0x62ac54;                           // 0x0062ab0c: blez $v1, 0x62ac54
    /* nop */                                                   // 0x0062ab10: nop 
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x0062ab14: lbu $v0, 0xbfc($s0)
    a1 = 1;                                                     // 0x0062ab18: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x62ab34;                          // 0x0062ab1c: bne $v0, $a1, 0x62ab34
    a0 = s0;                                                    // 0x0062ab20: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x0062ab24: lbu $v1, 0xbfd($s0)
    v0 = 6;                                                     // 0x0062ab28: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x62ab44;                          // 0x0062ab2c: beq $v1, $v0, 0x62ab44
    /* nop */                                                   // 0x0062ab30: nop 
label_0x62ab34:
    func_006154c0();  // 6154c0                                 // 0x0062ab34: jal 0x6154c0
    a1 = 0;                                                     // 0x0062ab38: move $a1, $zero
    goto label_0x62ac54;                                        // 0x0062ab3c: b 0x62ac54
    /* nop */                                                   // 0x0062ab40: nop 
label_0x62ab44:
    func_006154c0();  // 6154c0                                 // 0x0062ab44: jal 0x6154c0
    a0 = s0;                                                    // 0x0062ab48: move $a0, $s0
    goto label_0x62ac54;                                        // 0x0062ab4c: b 0x62ac54
    /* nop */                                                   // 0x0062ab50: nop 
label_0x62ab54:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0062ab54: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0062ab58: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0062ab5c: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0062ab60: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0062ab64: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x62ab80;                           // 0x0062ab68: bgez $v0, 0x62ab80
    /* nop */                                                   // 0x0062ab6c: nop 
    func_0062dbe0();  // 62dbe0                                 // 0x0062ab70: jal 0x62dbe0
    /* nop */                                                   // 0x0062ab74: nop 
    goto label_0x62ac20;                                        // 0x0062ab78: b 0x62ac20
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0062ab7c: lbu $a1, 0xbb9($s0)
label_0x62ab80:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x0062ab80: lwc1 $f1, 0xbec($s0)
    FPU_F0 = *(float*)((s0) + 0xbd4);  // Load float            // 0x0062ab84: lwc1 $f0, 0xbd4($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0062ab88: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x62aba4;                         // 0x0062ab8c: bc1f 0x62aba4
    /* nop */                                                   // 0x0062ab90: nop 
    func_0062dbe0();  // 62dbe0                                 // 0x0062ab94: jal 0x62dbe0
    /* nop */                                                   // 0x0062ab98: nop 
    goto label_0x62ac1c;                                        // 0x0062ab9c: b 0x62ac1c
    /* nop */                                                   // 0x0062aba0: nop 
label_0x62aba4:
    v0 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x0062aba4: lw $v0, -0x5fc8($gp)
    if (v0 <= 0) goto label_0x62abf8;                           // 0x0062aba8: blez $v0, 0x62abf8
    a0 = s0 + 0x38;                                             // 0x0062abac: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x0062abb0: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x0062abb4: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x0062abb8: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x0062abbc: lh $a1, 0xbf6($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0062abc0: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0062abc4: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x0062abc8: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x0062abcc: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x0062abd0: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0062abd4: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0062abd8: lh $v1, 0x92($s0)
    a0 = s0;                                                    // 0x0062abdc: move $a0, $s0
    a1 = 1;                                                     // 0x0062abe0: addiu $a1, $zero, 1
    v0 = v1 + v0;                                               // 0x0062abe4: addu $v0, $v1, $v0
    func_006154c0();  // 6154c0                                 // 0x0062abe8: jal 0x6154c0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0062abec: sh $v0, 0x92($s0)
    goto label_0x62ac14;                                        // 0x0062abf0: b 0x62ac14
    a0 = s0;                                                    // 0x0062abf4: move $a0, $s0
label_0x62abf8:
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x0062abf8: lh $a1, 0xbf6($s0)
    func_006115b0();  // 6115b0                                 // 0x0062abfc: jal 0x6115b0
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x0062ac00: lh $a0, 0xbf4($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0062ac04: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x0062ac08: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0062ac0c: sh $v0, 0x92($s0)
    a0 = s0;                                                    // 0x0062ac10: move $a0, $s0
label_0x62ac14:
    func_0062fa30();  // 62fa30                                 // 0x0062ac14: jal 0x62fa30
    /* nop */                                                   // 0x0062ac18: nop 
label_0x62ac1c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0062ac1c: lbu $a1, 0xbb9($s0)
label_0x62ac20:
    v0 = 0x73 << 16;                                            // 0x0062ac20: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x0062ac24: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x0062ac28: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0062ac2c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0062ac30: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0062ac34: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x0062ac38: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x0062ac3c: jal 0x55eb00
    a0 = s0;                                                    // 0x0062ac40: move $a0, $s0
    goto label_0x62ac54;                                        // 0x0062ac44: b 0x62ac54
    /* nop */                                                   // 0x0062ac48: nop 
label_0x62ac4c:
    func_00630cf0();  // 630cf0                                 // 0x0062ac4c: jal 0x630cf0
    a0 = s0;                                                    // 0x0062ac50: move $a0, $s0
label_0x62ac54:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062ac54: ld $ra, 0x10($sp)
label_0x62ac58:
    s0 = *(vec128_t*)(sp);                                      // 0x0062ac58: lq $s0, 0($sp)
    return;                                                     // 0x0062ac5c: jr $ra
    sp = sp + 0x20;                                             // 0x0062ac60: addiu $sp, $sp, 0x20
}