void func_0069dd90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0069dd90: addiu $sp, $sp, -0x20
    a2 = 0xff;                                                  // 0x0069dd94: addiu $a2, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069dd98: sd $ra, 0x10($sp)
    v1 = 4;                                                     // 0x0069dd9c: addiu $v1, $zero, 4
    *(vec128_t*)(sp) = s0;                                      // 0x0069dda0: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x0069dda4: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x0069dda8: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0069ddac: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x0069ddb0: sb $a2, 0x32($a0)
    a1 = *(uint8_t*)((a0) + 0x115);                             // 0x0069ddb4: lbu $a1, 0x115($a0)
    a1 = a1 | 1;                                                // 0x0069ddb8: ori $a1, $a1, 1
    *(uint8_t*)((a0) + 0x115) = a1;                             // 0x0069ddbc: sb $a1, 0x115($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0069ddc0: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x0069ddc4: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0069ddc8: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0069ddcc: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x69df84;                          // 0x0069ddd0: beq $a1, $v1, 0x69df84
    s0 = a0;                                                    // 0x0069ddd4: move $s0, $a0
    v1 = 3;                                                     // 0x0069ddd8: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x69df20;                          // 0x0069dddc: beq $a1, $v1, 0x69df20
    v1 = 2;                                                     // 0x0069dde0: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x69ded0;                          // 0x0069dde4: beq $a1, $v1, 0x69ded0
    /* nop */                                                   // 0x0069dde8: nop 
    v1 = 1;                                                     // 0x0069ddec: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x69de74;                          // 0x0069ddf0: beq $a1, $v1, 0x69de74
    /* nop */                                                   // 0x0069ddf4: nop 
    if (a1 == a2) goto label_0x69de18;                          // 0x0069ddf8: beq $a1, $a2, 0x69de18
    /* nop */                                                   // 0x0069ddfc: nop 
    if (a1 == 0) goto label_0x69de10;                           // 0x0069de00: beqz $a1, 0x69de10
    /* nop */                                                   // 0x0069de04: nop 
    goto label_0x69dfb0;                                        // 0x0069de08: b 0x69dfb0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069de0c: ld $ra, 0x10($sp)
label_0x69de10:
    func_00615060();  // 615060                                 // 0x0069de10: jal 0x615060
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x0069de14: lbu $a1, 3($s0)
label_0x69de18:
    func_0055eff0();  // 55eff0                                 // 0x0069de18: jal 0x55eff0
    a0 = s0;                                                    // 0x0069de1c: move $a0, $s0
    v0 = 0x4120 << 16;                                          // 0x0069de20: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0069de24: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069de28: mtc1 $zero, $f12
    a1 = 0x16;                                                  // 0x0069de2c: addiu $a1, $zero, 0x16
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069de30: mtc1 $v0, $f13
    func_0069f480();  // 69f480                                 // 0x0069de34: jal 0x69f480
    a2 = 0;                                                     // 0x0069de38: move $a2, $zero
    a1 = *(uint8_t*)((s0) + 0xc47);                             // 0x0069de3c: lbu $a1, 0xc47($s0)
    func_00611330();  // 611330                                 // 0x0069de40: jal 0x611330
    a0 = s0;                                                    // 0x0069de44: move $a0, $s0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x0069de48: sh $v0, 0x10($s0)
    v1 = 0xff;                                                  // 0x0069de4c: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0069de50: lbu $a0, 0xa($s0)
    if (a0 != v1) goto label_0x69de68;                          // 0x0069de54: bne $a0, $v1, 0x69de68
    v1 = 1;                                                     // 0x0069de58: addiu $v1, $zero, 1
    v1 = 0x3e;                                                  // 0x0069de5c: addiu $v1, $zero, 0x3e
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0069de60: sb $v1, 0xc54($s0)
    v1 = 1;                                                     // 0x0069de64: addiu $v1, $zero, 1
label_0x69de68:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069de68: sb $v1, 0xa($s0)
    goto label_0x69dfac;                                        // 0x0069de6c: b 0x69dfac
    *(uint16_t*)((s0) + 0xd7e) = 0;                             // 0x0069de70: sh $zero, 0xd7e($s0)
label_0x69de74:
    v0 = 0x3f80 << 16;                                          // 0x0069de74: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069de78: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069de7c: jal 0x55eb00
    /* nop */                                                   // 0x0069de80: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0069de84: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4230 << 16;                                          // 0x0069de88: lui $v1, 0x4230
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0069de8c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0069de90: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0069de94: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x69dfac;                          // 0x0069de98: bc1t 0x69dfac
    /* nop */                                                   // 0x0069de9c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069dea0: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0069dea4: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069dea8: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0069deac: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069deb0: mtc1 $zero, $f12
    a1 = 0x1b;                                                  // 0x0069deb4: addiu $a1, $zero, 0x1b
    a2 = 0;                                                     // 0x0069deb8: move $a2, $zero
    v0 = v1 + 1;                                                // 0x0069debc: addiu $v0, $v1, 1
    func_0069f480();  // 69f480                                 // 0x0069dec0: jal 0x69f480
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069dec4: sb $v0, 0xa($s0)
    goto label_0x69dfac;                                        // 0x0069dec8: b 0x69dfac
    /* nop */                                                   // 0x0069decc: nop 
label_0x69ded0:
    v0 = 0x3f80 << 16;                                          // 0x0069ded0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069ded4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069ded8: jal 0x55eb00
    /* nop */                                                   // 0x0069dedc: nop 
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x0069dee0: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x0069dee4: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x69dfac;                           // 0x0069dee8: beqz $v1, 0x69dfac
    /* nop */                                                   // 0x0069deec: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069def0: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0069def4: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069def8: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0069defc: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069df00: mtc1 $zero, $f12
    a1 = 0x17;                                                  // 0x0069df04: addiu $a1, $zero, 0x17
    a2 = 0;                                                     // 0x0069df08: move $a2, $zero
    v0 = v1 + 1;                                                // 0x0069df0c: addiu $v0, $v1, 1
    func_0069f480();  // 69f480                                 // 0x0069df10: jal 0x69f480
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069df14: sb $v0, 0xa($s0)
    goto label_0x69dfac;                                        // 0x0069df18: b 0x69dfac
    /* nop */                                                   // 0x0069df1c: nop 
label_0x69df20:
    v0 = 0x3f80 << 16;                                          // 0x0069df20: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069df24: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069df28: jal 0x55eb00
    /* nop */                                                   // 0x0069df2c: nop 
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x0069df30: lh $v1, 0x10($s0)
    v1 = v1 + -1;                                               // 0x0069df34: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x0069df38: sh $v1, 0x10($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069df3c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069df40: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x69dfac;                            // 0x0069df44: bgtz $v1, 0x69dfac
    /* nop */                                                   // 0x0069df48: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069df4c: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0069df50: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069df54: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0069df58: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069df5c: mtc1 $zero, $f12
    a1 = 0x18;                                                  // 0x0069df60: addiu $a1, $zero, 0x18
    a2 = 0;                                                     // 0x0069df64: move $a2, $zero
    v0 = v1 + 1;                                                // 0x0069df68: addiu $v0, $v1, 1
    func_0069f480();  // 69f480                                 // 0x0069df6c: jal 0x69f480
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069df70: sb $v0, 0xa($s0)
    func_0055ef80();  // 55ef80                                 // 0x0069df74: jal 0x55ef80
    a0 = s0;                                                    // 0x0069df78: move $a0, $s0
    goto label_0x69dfac;                                        // 0x0069df7c: b 0x69dfac
    /* nop */                                                   // 0x0069df80: nop 
label_0x69df84:
    v0 = 0x3f80 << 16;                                          // 0x0069df84: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069df88: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069df8c: jal 0x55eb00
    /* nop */                                                   // 0x0069df90: nop 
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x0069df94: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x0069df98: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x69dfac;                           // 0x0069df9c: beqz $v1, 0x69dfac
    a0 = s0;                                                    // 0x0069dfa0: move $a0, $s0
    func_0069e9e0();  // 69e9e0                                 // 0x0069dfa4: jal 0x69e9e0
    a1 = 0;                                                     // 0x0069dfa8: move $a1, $zero
label_0x69dfac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069dfac: ld $ra, 0x10($sp)
label_0x69dfb0:
    s0 = *(vec128_t*)(sp);                                      // 0x0069dfb0: lq $s0, 0($sp)
    return;                                                     // 0x0069dfb4: jr $ra
    sp = sp + 0x20;                                             // 0x0069dfb8: addiu $sp, $sp, 0x20
}