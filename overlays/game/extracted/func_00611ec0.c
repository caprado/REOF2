void func_00611ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00611ec0: addiu $sp, $sp, -0x80
    v0 = 0xbf80 << 16;                                          // 0x00611ec4: lui $v0, 0xbf80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00611ec8: sd $ra, 0x10($sp)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00611ecc: mtc1 $v0, $f1
    *(vec128_t*)(sp) = s0;                                      // 0x00611ed0: sq $s0, 0($sp)
    FPU_F0 = *(float*)((a0) + 0x12c);  // Load float            // 0x00611ed4: lwc1 $f0, 0x12c($a0)
    s0 = a0;                                                    // 0x00611ed8: move $s0, $a0
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00611edc: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0x70) = FPU_F0;  // Store float            // 0x00611ee0: swc1 $f0, 0x70($sp)
    FPU_F0 = *(float*)((a0) + 0x130);  // Load float            // 0x00611ee4: lwc1 $f0, 0x130($a0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00611ee8: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0x74) = FPU_F0;  // Store float            // 0x00611eec: swc1 $f0, 0x74($sp)
    FPU_F0 = *(float*)((a0) + 0x134);  // Load float            // 0x00611ef0: lwc1 $f0, 0x134($a0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00611ef4: mul.s $f0, $f1, $f0
    a0 = sp + 0x20;                                             // 0x00611ef8: addiu $a0, $sp, 0x20
    func_0018fba0();  // 18fba0                                 // 0x00611efc: jal 0x18fba0
    *(float*)((sp) + 0x78) = FPU_F0;  // Store float            // 0x00611f00: swc1 $f0, 0x78($sp)
    v0 = 0x3f80 << 16;                                          // 0x00611f04: lui $v0, 0x3f80
    a0 = sp + 0x20;                                             // 0x00611f08: addiu $a0, $sp, 0x20
    *(uint32_t*)((sp) + 0x64) = v0;                             // 0x00611f0c: sw $v0, 0x64($sp)
    a1 = sp + 0x70;                                             // 0x00611f10: addiu $a1, $sp, 0x70
    a2 = sp + 0x60;                                             // 0x00611f14: addiu $a2, $sp, 0x60
    *(uint32_t*)((sp) + 0x60) = 0;                              // 0x00611f18: sw $zero, 0x60($sp)
    *(uint32_t*)((sp) + 0x68) = 0;                              // 0x00611f1c: sw $zero, 0x68($sp)
    func_001915d0();  // 1915d0                                 // 0x00611f20: jal 0x1915d0
    *(uint32_t*)((sp) + 0x74) = 0;                              // 0x00611f24: sw $zero, 0x74($sp)
    a3 = *(uint8_t*)((s0) + 0x141);                             // 0x00611f28: lbu $a3, 0x141($s0)
    v0 = 9;                                                     // 0x00611f2c: addiu $v0, $zero, 9
    if (a3 != v0) goto label_0x611f4c;                          // 0x00611f30: bne $a3, $v0, 0x611f4c
    /* nop */                                                   // 0x00611f34: nop 
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x00611f38: lbu $v1, 3($s0)
    v0 = 1;                                                     // 0x00611f3c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x611f4c;                          // 0x00611f40: beq $v1, $v0, 0x611f4c
    /* nop */                                                   // 0x00611f44: nop 
    a3 = 3;                                                     // 0x00611f48: addiu $a3, $zero, 3
label_0x611f4c:
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x00611f4c: lbu $v1, 3($s0)
    v0 = 0x2b;                                                  // 0x00611f50: addiu $v0, $zero, 0x2b
    if (v1 == v0) goto label_0x61208c;                          // 0x00611f54: beq $v1, $v0, 0x61208c
    v0 = 0x21;                                                  // 0x00611f58: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x612068;                          // 0x00611f5c: beq $v1, $v0, 0x612068
    /* nop */                                                   // 0x00611f60: nop 
    v0 = 0x33;                                                  // 0x00611f64: addiu $v0, $zero, 0x33
    if (v1 == v0) goto label_0x612020;                          // 0x00611f68: beq $v1, $v0, 0x612020
    v0 = 6;                                                     // 0x00611f6c: addiu $v0, $zero, 6
    v0 = 0x23;                                                  // 0x00611f70: addiu $v0, $zero, 0x23
    if (v1 == v0) goto label_0x61201c;                          // 0x00611f74: beq $v1, $v0, 0x61201c
    v0 = 0xd;                                                   // 0x00611f78: addiu $v0, $zero, 0xd
    if (v1 == v0) goto label_0x61201c;                          // 0x00611f7c: beq $v1, $v0, 0x61201c
    /* nop */                                                   // 0x00611f80: nop 
    v0 = 0xc;                                                   // 0x00611f84: addiu $v0, $zero, 0xc
    if (v1 == v0) goto label_0x61201c;                          // 0x00611f88: beq $v1, $v0, 0x61201c
    v0 = 0x24;                                                  // 0x00611f8c: addiu $v0, $zero, 0x24
    if (v1 == v0) goto label_0x612000;                          // 0x00611f90: beq $v1, $v0, 0x612000
    /* nop */                                                   // 0x00611f94: nop 
    v0 = 0x12;                                                  // 0x00611f98: addiu $v0, $zero, 0x12
    if (v1 == v0) goto label_0x612004;                          // 0x00611f9c: beq $v1, $v0, 0x612004
    v0 = 1;                                                     // 0x00611fa0: addiu $v0, $zero, 1
    a0 = 7;                                                     // 0x00611fa4: addiu $a0, $zero, 7
    if (v1 == a0) goto label_0x612000;                          // 0x00611fa8: beq $v1, $a0, 0x612000
    v0 = 1;                                                     // 0x00611fac: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x611fc0;                          // 0x00611fb0: beq $v1, $v0, 0x611fc0
    /* nop */                                                   // 0x00611fb4: nop 
    goto label_0x6120b8;                                        // 0x00611fb8: b 0x6120b8
    a0 = s0;                                                    // 0x00611fbc: move $a0, $s0
label_0x611fc0:
    v0 = 9;                                                     // 0x00611fc0: addiu $v0, $zero, 9
    if (a3 != v0) goto label_0x611fd4;                          // 0x00611fc4: bne $a3, $v0, 0x611fd4
    v0 = 3;                                                     // 0x00611fc8: addiu $v0, $zero, 3
    goto label_0x6120b4;                                        // 0x00611fcc: b 0x6120b4
    a3 = a0;                                                    // 0x00611fd0: move $a3, $a0
label_0x611fd4:
    if (a3 != v0) goto label_0x6120b4;                          // 0x00611fd4: bne $a3, $v0, 0x6120b4
    /* nop */                                                   // 0x00611fd8: nop 
    v0 = *(uint8_t*)((s0) + 0x13e);                             // 0x00611fdc: lbu $v0, 0x13e($s0)
    if (v0 != 0) goto label_0x6120b4;                           // 0x00611fe0: bnez $v0, 0x6120b4
    /* nop */                                                   // 0x00611fe4: nop 
    v1 = *(uint8_t*)((s0) + 0x140);                             // 0x00611fe8: lbu $v1, 0x140($s0)
    v0 = 2;                                                     // 0x00611fec: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6120b4;                          // 0x00611ff0: bne $v1, $v0, 0x6120b4
    /* nop */                                                   // 0x00611ff4: nop 
    goto label_0x6120b4;                                        // 0x00611ff8: b 0x6120b4
    a3 = a0;                                                    // 0x00611ffc: move $a3, $a0
label_0x612000:
    v0 = 1;                                                     // 0x00612000: addiu $v0, $zero, 1
label_0x612004:
    if (a3 == v0) goto label_0x612014;                          // 0x00612004: beq $a3, $v0, 0x612014
    v0 = 3;                                                     // 0x00612008: addiu $v0, $zero, 3
    if (a3 != v0) goto label_0x6120b4;                          // 0x0061200c: bne $a3, $v0, 0x6120b4
    /* nop */                                                   // 0x00612010: nop 
label_0x612014:
    goto label_0x6120b4;                                        // 0x00612014: b 0x6120b4
    a3 = 8;                                                     // 0x00612018: addiu $a3, $zero, 8
label_0x61201c:
    v0 = 6;                                                     // 0x0061201c: addiu $v0, $zero, 6
label_0x612020:
    if (a3 == v0) goto label_0x6120b4;                          // 0x00612020: beq $a3, $v0, 0x6120b4
    v0 = 0xa;                                                   // 0x00612024: addiu $v0, $zero, 0xa
    if (a3 == v0) goto label_0x6120b4;                          // 0x00612028: beq $a3, $v0, 0x6120b4
    /* nop */                                                   // 0x0061202c: nop 
    v0 = 0xd;                                                   // 0x00612030: addiu $v0, $zero, 0xd
    if (a3 == v0) goto label_0x6120b4;                          // 0x00612034: beq $a3, $v0, 0x6120b4
    /* nop */                                                   // 0x00612038: nop 
    v1 = *(uint8_t*)((s0) + 0x142);                             // 0x0061203c: lbu $v1, 0x142($s0)
    v0 = 0xb;                                                   // 0x00612040: addiu $v0, $zero, 0xb
    if (v1 == v0) goto label_0x612058;                          // 0x00612044: beq $v1, $v0, 0x612058
    a3 = 0xe;                                                   // 0x00612048: addiu $a3, $zero, 0xe
    v0 = 0xf;                                                   // 0x0061204c: addiu $v0, $zero, 0xf
    if (v1 != v0) goto label_0x612060;                          // 0x00612050: bne $v1, $v0, 0x612060
    /* nop */                                                   // 0x00612054: nop 
label_0x612058:
    goto label_0x6120b4;                                        // 0x00612058: b 0x6120b4
    /* nop */                                                   // 0x0061205c: nop 
label_0x612060:
    goto label_0x6120b4;                                        // 0x00612060: b 0x6120b4
    a3 = 5;                                                     // 0x00612064: addiu $a3, $zero, 5
label_0x612068:
    v1 = *(uint8_t*)((s0) + 0x142);                             // 0x00612068: lbu $v1, 0x142($s0)
    v0 = v1 + -0xc;                                             // 0x0061206c: addiu $v0, $v1, -0xc
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x00612070: sltiu $at, $v0, 2
    if (at != 0) goto label_0x612084;                           // 0x00612074: bnez $at, 0x612084
    v0 = 0xe;                                                   // 0x00612078: addiu $v0, $zero, 0xe
    if (v1 != v0) goto label_0x6120b4;                          // 0x0061207c: bne $v1, $v0, 0x6120b4
    /* nop */                                                   // 0x00612080: nop 
label_0x612084:
    goto label_0x6120b4;                                        // 0x00612084: b 0x6120b4
    a3 = 0xc;                                                   // 0x00612088: addiu $a3, $zero, 0xc
label_0x61208c:
    v0 = *(uint16_t*)((s0) + 0xbd2);                            // 0x0061208c: lhu $v0, 0xbd2($s0)
    if (v0 == 0) goto label_0x6120b4;                           // 0x00612090: beqz $v0, 0x6120b4
    v0 = 6;                                                     // 0x00612094: addiu $v0, $zero, 6
    if (a3 == v0) goto label_0x6120b4;                          // 0x00612098: beq $a3, $v0, 0x6120b4
    /* nop */                                                   // 0x0061209c: nop 
    v1 = *(uint8_t*)((s0) + 0x13e);                             // 0x006120a0: lbu $v1, 0x13e($s0)
    v0 = 4;                                                     // 0x006120a4: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x6120b4;                          // 0x006120a8: bne $v1, $v0, 0x6120b4
    a3 = 0xb;                                                   // 0x006120ac: addiu $a3, $zero, 0xb
    a3 = 0xc;                                                   // 0x006120b0: addiu $a3, $zero, 0xc
label_0x6120b4:
    a0 = s0;                                                    // 0x006120b4: move $a0, $s0
label_0x6120b8:
    a2 = s0 + 0x120;                                            // 0x006120b8: addiu $a2, $s0, 0x120
    func_005aecd0();  // 5aecd0                                 // 0x006120bc: jal 0x5aecd0
    a1 = sp + 0x20;                                             // 0x006120c0: addiu $a1, $sp, 0x20
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006120c4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006120c8: lq $s0, 0($sp)
    return;                                                     // 0x006120cc: jr $ra
    sp = sp + 0x80;                                             // 0x006120d0: addiu $sp, $sp, 0x80
}