void func_0057ed80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0057ed80: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0057ed84: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0057ed88: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057ed8c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0057ed90: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x57ee40;                          // 0x0057ed94: beq $a1, $v1, 0x57ee40
    s0 = a0;                                                    // 0x0057ed98: move $s0, $a0
    if (a1 == 0) goto label_0x57edac;                           // 0x0057ed9c: beqz $a1, 0x57edac
    /* nop */                                                   // 0x0057eda0: nop 
    goto label_0x57ef78;                                        // 0x0057eda4: b 0x57ef78
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057eda8: ld $ra, 0x10($sp)
label_0x57edac:
    v0 = a1 + 1;                                                // 0x0057edac: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0057edb0: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x0057edb4: lbu $v0, 0x188($s0)
    if (v0 == 0) goto label_0x57edd4;                           // 0x0057edb8: beqz $v0, 0x57edd4
    /* nop */                                                   // 0x0057edbc: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057edc0: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x0057edc4: jal 0x582bf0
    a1 = 5;                                                     // 0x0057edc8: addiu $a1, $zero, 5
    goto label_0x57ede4;                                        // 0x0057edcc: b 0x57ede4
    a0 = s0;                                                    // 0x0057edd0: move $a0, $s0
label_0x57edd4:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057edd4: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x0057edd8: jal 0x582bf0
    a1 = 4;                                                     // 0x0057eddc: addiu $a1, $zero, 4
    a0 = s0;                                                    // 0x0057ede0: move $a0, $s0
label_0x57ede4:
    func_0055efb0();  // 55efb0                                 // 0x0057ede4: jal 0x55efb0
    /* nop */                                                   // 0x0057ede8: nop 
    v1 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x0057edec: lw $v1, -0x5fc8($gp)
    if (v1 <= 0) goto label_0x57ef74;                           // 0x0057edf0: blez $v1, 0x57ef74
    /* nop */                                                   // 0x0057edf4: nop 
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x0057edf8: lbu $v0, 0xbfc($s0)
    a1 = 1;                                                     // 0x0057edfc: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x57ee14;                          // 0x0057ee00: bne $v0, $a1, 0x57ee14
    /* nop */                                                   // 0x0057ee04: nop 
    v0 = *(uint8_t*)((s0) + 0xbfd);                             // 0x0057ee08: lbu $v0, 0xbfd($s0)
    if (v0 == a1) goto label_0x57ee2c;                          // 0x0057ee0c: beq $v0, $a1, 0x57ee2c
    /* nop */                                                   // 0x0057ee10: nop 
label_0x57ee14:
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x0057ee14: lb $a2, 0xbb5($s0)
    a0 = s0;                                                    // 0x0057ee18: move $a0, $s0
    func_00615370();  // 615370                                 // 0x0057ee1c: jal 0x615370
    a1 = 0;                                                     // 0x0057ee20: move $a1, $zero
    goto label_0x57ef74;                                        // 0x0057ee24: b 0x57ef74
    /* nop */                                                   // 0x0057ee28: nop 
label_0x57ee2c:
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x0057ee2c: lb $a2, 0xbb5($s0)
    func_00615370();  // 615370                                 // 0x0057ee30: jal 0x615370
    a0 = s0;                                                    // 0x0057ee34: move $a0, $s0
    goto label_0x57ef74;                                        // 0x0057ee38: b 0x57ef74
    /* nop */                                                   // 0x0057ee3c: nop 
label_0x57ee40:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0057ee40: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0057ee44: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0057ee48: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0057ee4c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0057ee50: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x57ee6c;                           // 0x0057ee54: bgez $v0, 0x57ee6c
    a1 = 0xfa;                                                  // 0x0057ee58: addiu $a1, $zero, 0xfa
    func_00581f40();  // 581f40                                 // 0x0057ee5c: jal 0x581f40
    /* nop */                                                   // 0x0057ee60: nop 
    goto label_0x57ef50;                                        // 0x0057ee64: b 0x57ef50
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0057ee68: lbu $a1, 0xbb9($s0)
label_0x57ee6c:
    func_00612150();  // 612150                                 // 0x0057ee6c: jal 0x612150
    /* nop */                                                   // 0x0057ee70: nop 
    if (v0 == 0) goto label_0x57ee8c;                           // 0x0057ee74: beqz $v0, 0x57ee8c
    a0 = s0;                                                    // 0x0057ee78: move $a0, $s0
    func_00582030();  // 582030                                 // 0x0057ee7c: jal 0x582030
    /* nop */                                                   // 0x0057ee80: nop 
    goto label_0x57ef4c;                                        // 0x0057ee84: b 0x57ef4c
    /* nop */                                                   // 0x0057ee88: nop 
label_0x57ee8c:
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x0057ee8c: lh $v1, 0x520($s0)
    v0 = 4;                                                     // 0x0057ee90: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x57eeac;                          // 0x0057ee94: bne $v1, $v0, 0x57eeac
    v0 = 5;                                                     // 0x0057ee98: addiu $v0, $zero, 5
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x0057ee9c: lbu $v0, 0x188($s0)
    if (v0 != 0) goto label_0x57eec0;                           // 0x0057eea0: bnez $v0, 0x57eec0
    /* nop */                                                   // 0x0057eea4: nop 
    v0 = 5;                                                     // 0x0057eea8: addiu $v0, $zero, 5
label_0x57eeac:
    if (v1 != v0) goto label_0x57eec8;                          // 0x0057eeac: bne $v1, $v0, 0x57eec8
    /* nop */                                                   // 0x0057eeb0: nop 
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x0057eeb4: lbu $v0, 0x188($s0)
    if (v0 != 0) goto label_0x57eec8;                           // 0x0057eeb8: bnez $v0, 0x57eec8
    /* nop */                                                   // 0x0057eebc: nop 
label_0x57eec0:
    goto label_0x57ef4c;                                        // 0x0057eec0: b 0x57ef4c
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0057eec4: sb $zero, 0xa($s0)
label_0x57eec8:
    v0 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x0057eec8: lw $v0, -0x5fc8($gp)
    if (v0 <= 0) goto label_0x57ef2c;                           // 0x0057eecc: blez $v0, 0x57ef2c
    /* nop */                                                   // 0x0057eed0: nop 
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x0057eed4: lb $a2, 0xbb5($s0)
    a0 = s0;                                                    // 0x0057eed8: move $a0, $s0
    func_00615370();  // 615370                                 // 0x0057eedc: jal 0x615370
    a1 = 1;                                                     // 0x0057eee0: addiu $a1, $zero, 1
    a0 = s0 + 0x38;                                             // 0x0057eee4: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x0057eee8: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x0057eeec: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x0057eef0: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x0057eef4: lh $a1, 0xbf6($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0057eef8: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0057eefc: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x0057ef00: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x0057ef04: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x0057ef08: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0057ef0c: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0057ef10: lh $v1, 0x92($s0)
    a0 = s0;                                                    // 0x0057ef14: move $a0, $s0
    v0 = v1 + v0;                                               // 0x0057ef18: addu $v0, $v1, $v0
    func_00583880();  // 583880                                 // 0x0057ef1c: jal 0x583880
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0057ef20: sh $v0, 0x92($s0)
    goto label_0x57ef4c;                                        // 0x0057ef24: b 0x57ef4c
    /* nop */                                                   // 0x0057ef28: nop 
label_0x57ef2c:
    v0 = *(uint8_t*)((s0) + 0x16c);                             // 0x0057ef2c: lbu $v0, 0x16c($s0)
    if (v0 == 0) goto label_0x57ef4c;                           // 0x0057ef30: beqz $v0, 0x57ef4c
    a0 = s0;                                                    // 0x0057ef34: move $a0, $s0
    a1 = 1;                                                     // 0x0057ef38: addiu $a1, $zero, 1
    func_00582310();  // 582310                                 // 0x0057ef3c: jal 0x582310
    a2 = 2;                                                     // 0x0057ef40: addiu $a2, $zero, 2
    goto label_0x57ef74;                                        // 0x0057ef44: b 0x57ef74
    /* nop */                                                   // 0x0057ef48: nop 
label_0x57ef4c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0057ef4c: lbu $a1, 0xbb9($s0)
label_0x57ef50:
    v0 = 0x73 << 16;                                            // 0x0057ef50: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x0057ef54: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x0057ef58: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0057ef5c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0057ef60: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0057ef64: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x0057ef68: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x0057ef6c: jal 0x55eb00
    a0 = s0;                                                    // 0x0057ef70: move $a0, $s0
label_0x57ef74:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057ef74: ld $ra, 0x10($sp)
label_0x57ef78:
    s0 = *(vec128_t*)(sp);                                      // 0x0057ef78: lq $s0, 0($sp)
    return;                                                     // 0x0057ef7c: jr $ra
    sp = sp + 0x20;                                             // 0x0057ef80: addiu $sp, $sp, 0x20
}