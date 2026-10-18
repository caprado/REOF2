/** @category game/entity @status complete @author caprado */
void func_005a7ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005a7ec0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005a7ec4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005a7ec8: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005a7ecc: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x005a7ed0: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005a7ed4: swc1 $f20, 0($sp)
    v0 = *(uint16_t*)((a0) + 0xcb8);                            // 0x005a7ed8: lhu $v0, 0xcb8($a0)
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x005a7edc: mtc1 $zero, $f20
    if (v0 == 0) goto label_0x5a7f20;                           // 0x005a7ee0: beqz $v0, 0x5a7f20
    s0 = a1;                                                    // 0x005a7ee4: move $s0, $a1
    a2 = v0 & 0xffff;                                           // 0x005a7ee8: andi $a2, $v0, 0xffff
    v1 = a2 << 4;                                               // 0x005a7eec: sll $v1, $a2, 4
    v0 = 0x72 << 16;                                            // 0x005a7ef0: lui $v0, 0x72
    v1 = v1 + a2;                                               // 0x005a7ef4: addu $v1, $v1, $a2
    v0 = 0x00726f94;  // v0 + 0x6f94                            // 0x005a7ef8: addiu $v0, $v0, 0x6f94
    v1 = v1 << 2;                                               // 0x005a7efc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005a7f00: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005a7f04: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x5a7f20;                           // 0x005a7f08: beqz $v0, 0x5a7f20
    a2 = 0;                                                     // 0x005a7f0c: move $a2, $zero
    func_005a49d0();  // 5a49d0                                 // 0x005a7f10: jal 0x5a49d0
    /* nop */                                                   // 0x005a7f14: nop 
    goto label_0x5a81dc;                                        // 0x005a7f18: b 0x5a81dc
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a7f1c: ld $ra, 0x30($sp)
label_0x5a7f20:
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x005a7f20: lh $v1, 0x520($s1)
    v0 = 0x2013;                                                // 0x005a7f24: addiu $v0, $zero, 0x2013
    if (v1 == v0) goto label_0x5a7f74;                          // 0x005a7f28: beq $v1, $v0, 0x5a7f74
    a1 = 3;                                                     // 0x005a7f2c: addiu $a1, $zero, 3
    v0 = 0x2010;                                                // 0x005a7f30: addiu $v0, $zero, 0x2010
    if (v1 == v0) goto label_0x5a7f6c;                          // 0x005a7f34: beq $v1, $v0, 0x5a7f6c
    a1 = 2;                                                     // 0x005a7f38: addiu $a1, $zero, 2
    v0 = 0x2005;                                                // 0x005a7f3c: addiu $v0, $zero, 0x2005
    if (v1 == v0) goto label_0x5a7f64;                          // 0x005a7f40: beq $v1, $v0, 0x5a7f64
    a1 = 1;                                                     // 0x005a7f44: addiu $a1, $zero, 1
    v0 = 0x2003;                                                // 0x005a7f48: addiu $v0, $zero, 0x2003
    if (v1 == v0) goto label_0x5a7f5c;                          // 0x005a7f4c: beq $v1, $v0, 0x5a7f5c
    a1 = 0;                                                     // 0x005a7f50: move $a1, $zero
    goto label_0x5a7f7c;                                        // 0x005a7f54: b 0x5a7f7c
    a0 = s1;                                                    // 0x005a7f58: move $a0, $s1
label_0x5a7f5c:
    goto label_0x5a7f94;                                        // 0x005a7f5c: b 0x5a7f94
    v1 = s0 & 0xffff;                                           // 0x005a7f60: andi $v1, $s0, 0xffff
label_0x5a7f64:
    goto label_0x5a7f90;                                        // 0x005a7f64: b 0x5a7f90
    /* nop */                                                   // 0x005a7f68: nop 
label_0x5a7f6c:
    goto label_0x5a7f90;                                        // 0x005a7f6c: b 0x5a7f90
    /* nop */                                                   // 0x005a7f70: nop 
label_0x5a7f74:
    goto label_0x5a7f90;                                        // 0x005a7f74: b 0x5a7f90
    /* nop */                                                   // 0x005a7f78: nop 
label_0x5a7f7c:
    a1 = s0;                                                    // 0x005a7f7c: move $a1, $s0
    func_005a49d0();  // 5a49d0                                 // 0x005a7f80: jal 0x5a49d0
    a2 = 0;                                                     // 0x005a7f84: move $a2, $zero
    goto label_0x5a81d8;                                        // 0x005a7f88: b 0x5a81d8
    /* nop */                                                   // 0x005a7f8c: nop 
label_0x5a7f90:
    v1 = s0 & 0xffff;                                           // 0x005a7f90: andi $v1, $s0, 0xffff
label_0x5a7f94:
    v0 = 0x2013;                                                // 0x005a7f94: addiu $v0, $zero, 0x2013
    if (v1 == v0) goto label_0x5a7fe4;                          // 0x005a7f98: beq $v1, $v0, 0x5a7fe4
    a0 = 3;                                                     // 0x005a7f9c: addiu $a0, $zero, 3
    v0 = 0x2010;                                                // 0x005a7fa0: addiu $v0, $zero, 0x2010
    if (v1 == v0) goto label_0x5a7fdc;                          // 0x005a7fa4: beq $v1, $v0, 0x5a7fdc
    a0 = 2;                                                     // 0x005a7fa8: addiu $a0, $zero, 2
    v0 = 0x2005;                                                // 0x005a7fac: addiu $v0, $zero, 0x2005
    if (v1 == v0) goto label_0x5a7fd4;                          // 0x005a7fb0: beq $v1, $v0, 0x5a7fd4
    a0 = 1;                                                     // 0x005a7fb4: addiu $a0, $zero, 1
    v0 = 0x2003;                                                // 0x005a7fb8: addiu $v0, $zero, 0x2003
    if (v1 == v0) goto label_0x5a7fcc;                          // 0x005a7fbc: beq $v1, $v0, 0x5a7fcc
    a0 = 0;                                                     // 0x005a7fc0: move $a0, $zero
    goto label_0x5a7fec;                                        // 0x005a7fc4: b 0x5a7fec
    a0 = s1;                                                    // 0x005a7fc8: move $a0, $s1
label_0x5a7fcc:
    goto label_0x5a8004;                                        // 0x005a7fcc: b 0x5a8004
    v1 = *(uint8_t*)((s1) + 0xbb2);                             // 0x005a7fd0: lbu $v1, 0xbb2($s1)
label_0x5a7fd4:
    goto label_0x5a8000;                                        // 0x005a7fd4: b 0x5a8000
    /* nop */                                                   // 0x005a7fd8: nop 
label_0x5a7fdc:
    goto label_0x5a8000;                                        // 0x005a7fdc: b 0x5a8000
    /* nop */                                                   // 0x005a7fe0: nop 
label_0x5a7fe4:
    goto label_0x5a8000;                                        // 0x005a7fe4: b 0x5a8000
    /* nop */                                                   // 0x005a7fe8: nop 
label_0x5a7fec:
    a1 = s0;                                                    // 0x005a7fec: move $a1, $s0
    func_005a49d0();  // 5a49d0                                 // 0x005a7ff0: jal 0x5a49d0
    a2 = 0;                                                     // 0x005a7ff4: move $a2, $zero
    goto label_0x5a81d8;                                        // 0x005a7ff8: b 0x5a81d8
    /* nop */                                                   // 0x005a7ffc: nop 
label_0x5a8000:
    v1 = *(uint8_t*)((s1) + 0xbb2);                             // 0x005a8000: lbu $v1, 0xbb2($s1)
label_0x5a8004:
    v0 = 3;                                                     // 0x005a8004: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5a806c;                          // 0x005a8008: beq $v1, $v0, 0x5a806c
    v0 = 2;                                                     // 0x005a800c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5a8050;                          // 0x005a8010: beq $v1, $v0, 0x5a8050
    /* nop */                                                   // 0x005a8014: nop 
    v0 = 1;                                                     // 0x005a8018: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5a8034;                          // 0x005a801c: beq $v1, $v0, 0x5a8034
    /* nop */                                                   // 0x005a8020: nop 
    if (v1 == 0) goto label_0x5a8034;                           // 0x005a8024: beqz $v1, 0x5a8034
    /* nop */                                                   // 0x005a8028: nop 
    goto label_0x5a8070;                                        // 0x005a802c: b 0x5a8070
    a0 = s1;                                                    // 0x005a8030: move $a0, $s1
label_0x5a8034:
    v1 = a1 << 2;                                               // 0x005a8034: sll $v1, $a1, 2
    v0 = 0x73 << 16;                                            // 0x005a8038: lui $v0, 0x73
    v1 = a0 + v1;                                               // 0x005a803c: addu $v1, $a0, $v1
    v0 = 0x00730a50;  // v0 + 0xa50                             // 0x005a8040: addiu $v0, $v0, 0xa50
    v1 = v1 << 2;                                               // 0x005a8044: sll $v1, $v1, 2
    goto label_0x5a8084;                                        // 0x005a8048: b 0x5a8084
    v0 = v0 + v1;                                               // 0x005a804c: addu $v0, $v0, $v1
label_0x5a8050:
    v1 = a1 << 2;                                               // 0x005a8050: sll $v1, $a1, 2
    v0 = 0x76 << 16;                                            // 0x005a8054: lui $v0, 0x76
    v1 = a0 + v1;                                               // 0x005a8058: addu $v1, $a0, $v1
    v0 = 0x00760500;  // v0 + 0x500                             // 0x005a805c: addiu $v0, $v0, 0x500
    v1 = v1 << 2;                                               // 0x005a8060: sll $v1, $v1, 2
    goto label_0x5a8084;                                        // 0x005a8064: b 0x5a8084
    v0 = v0 + v1;                                               // 0x005a8068: addu $v0, $v0, $v1
label_0x5a806c:
    a0 = s1;                                                    // 0x005a806c: move $a0, $s1
label_0x5a8070:
    a1 = s0;                                                    // 0x005a8070: move $a1, $s0
    func_005a49d0();  // 5a49d0                                 // 0x005a8074: jal 0x5a49d0
    a2 = 0;                                                     // 0x005a8078: move $a2, $zero
    goto label_0x5a81d8;                                        // 0x005a807c: b 0x5a81d8
    /* nop */                                                   // 0x005a8080: nop 
label_0x5a8084:
    v1 = *(int32_t*)(v0);                                       // 0x005a8084: lw $v1, 0($v0)
    if (v1 != 0) goto label_0x5a80a4;                           // 0x005a8088: bnez $v1, 0x5a80a4
    a0 = s1;                                                    // 0x005a808c: move $a0, $s1
    a1 = s0;                                                    // 0x005a8090: move $a1, $s0
    func_005a49d0();  // 5a49d0                                 // 0x005a8094: jal 0x5a49d0
    a2 = 0;                                                     // 0x005a8098: move $a2, $zero
    goto label_0x5a81d8;                                        // 0x005a809c: b 0x5a81d8
    /* nop */                                                   // 0x005a80a0: nop 
label_0x5a80a4:
    v0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005a80a4: lbu $v0, 0xbb0($s1)
    v0 = v0 << 3;                                               // 0x005a80a8: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x005a80ac: addu $v1, $v1, $v0
    a2 = *(int32_t*)(v1);                                       // 0x005a80b0: lw $a2, 0($v1)
    if (a2 != 0) goto label_0x5a80d0;                           // 0x005a80b4: bnez $a2, 0x5a80d0
    a0 = s1;                                                    // 0x005a80b8: move $a0, $s1
    a1 = s0;                                                    // 0x005a80bc: move $a1, $s0
    func_005a49d0();  // 5a49d0                                 // 0x005a80c0: jal 0x5a49d0
    a2 = 0;                                                     // 0x005a80c4: move $a2, $zero
    goto label_0x5a81d8;                                        // 0x005a80c8: b 0x5a81d8
    /* nop */                                                   // 0x005a80cc: nop 
label_0x5a80d0:
    t0 = *(int32_t*)((v1) + 4);                                 // 0x005a80d0: lw $t0, 4($v1)
    goto label_0x5a8170;                                        // 0x005a80d4: b 0x5a8170
    a3 = 0;                                                     // 0x005a80d8: move $a3, $zero
label_0x5a80dc:
    a0 = a2 + v0;                                               // 0x005a80dc: addu $a0, $a2, $v0
    v1 = *(int16_t*)(a0);                                       // 0x005a80e0: lh $v1, 0($a0)
    FPU_F2 = *(float*)((s1) + 0x1e4);  // Load float            // 0x005a80e4: lwc1 $f2, 0x1e4($s1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005a80e8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005a80ec: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a80f0: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x005a80f4: c.lt.s $f2, $f0
    if (FPU_cond) goto label_0x5a816c;                          // 0x005a80f8: bc1t 0x5a816c
    /* nop */                                                   // 0x005a80fc: nop 
    v0 = *(int16_t*)((a0) + 2);                                 // 0x005a8100: lh $v0, 2($a0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a8104: mtc1 $v0, $f0
    /* nop */                                                   // 0x005a8108: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a810c: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x005a8110: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x5a816c;                         // 0x005a8114: bc1f 0x5a816c
    a1 = (int64_t)v1 << 0x30;                                   // 0x005a8118: dsll32 $a1, $v1, 0x10
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a811c: dsll32 $v0, $v0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005a8120: dsra32 $a1, $a1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a8124: dsra32 $v0, $v0, 0x10
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005a8128: mtc1 $a1, $f0
    v0 = v0 - a1;                                               // 0x005a812c: subu $v0, $v0, $a1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a8130: mtc1 $v0, $f1
    v1 = *(int16_t*)((a0) + 4);                                 // 0x005a8134: lh $v1, 4($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a8138: cvt.s.w $f0, $f0
    v0 = *(int16_t*)((a0) + 6);                                 // 0x005a813c: lh $v0, 6($a0)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005a8140: cvt.s.w $f1, $f1
    v0 = v0 - v1;                                               // 0x005a8144: subu $v0, $v0, $v1
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x005a8148: sub.s $f0, $f2, $f0
    FPU_F2 = FPU_F0 / FPU_F1;                                   // 0x005a814c: div.s $f2, $f0, $f1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a8150: mtc1 $v0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005a8154: mtc1 $v1, $f0
    /* nop */                                                   // 0x005a8158: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005a815c: cvt.s.w $f1, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a8160: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x005a8164: mul.s $f1, $f2, $f1
    FPU_F20 = FPU_F0 + FPU_F1;                                  // 0x005a8168: add.s $f20, $f0, $f1
label_0x5a816c:
    a3 = a3 + 2;                                                // 0x005a816c: addiu $a3, $a3, 2
label_0x5a8170:
    v0 = (a3 < t0) ? 1 : 0;                                     // 0x005a8170: slt $v0, $a3, $t0
    if (v0 != 0) goto label_0x5a80dc;                           // 0x005a8174: bnez $v0, 0x5a80dc
    v0 = a3 << 2;                                               // 0x005a8178: sll $v0, $a3, 2
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005a817c: mtc1 $zero, $f0
    /* nop */                                                   // 0x005a8180: nop 
    FPU_cond = (FPU_F0 == FPU_F20);                             // 0x005a8184: c.eq.s $f0, $f20
    if (!FPU_cond) goto label_0x5a81a8;                         // 0x005a8188: bc1f 0x5a81a8
    a0 = s1;                                                    // 0x005a818c: move $a0, $s1
    a0 = s1;                                                    // 0x005a8190: move $a0, $s1
    a1 = s0;                                                    // 0x005a8194: move $a1, $s0
    func_005a49d0();  // 5a49d0                                 // 0x005a8198: jal 0x5a49d0
    a2 = 0;                                                     // 0x005a819c: move $a2, $zero
    goto label_0x5a81d8;                                        // 0x005a81a0: b 0x5a81d8
    /* nop */                                                   // 0x005a81a4: nop 
label_0x5a81a8:
    a1 = s0;                                                    // 0x005a81a8: move $a1, $s0
    func_005a47e0();  // 5a47e0                                 // 0x005a81ac: jal 0x5a47e0
    a2 = 0;                                                     // 0x005a81b0: move $a2, $zero
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x005a81b4: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x5a81d4;                          // 0x005a81b8: bc1t 0x5a81d4
    a0 = s1;                                                    // 0x005a81bc: move $a0, $s1
    a1 = s0;                                                    // 0x005a81c0: move $a1, $s0
    func_005a49d0();  // 5a49d0                                 // 0x005a81c4: jal 0x5a49d0
    a2 = 0;                                                     // 0x005a81c8: move $a2, $zero
    goto label_0x5a81d8;                                        // 0x005a81cc: b 0x5a81d8
    /* nop */                                                   // 0x005a81d0: nop 
label_0x5a81d4:
    FPU_F0 = FPU_F20;                                           // 0x005a81d4: mov.s $f0, $f20
label_0x5a81d8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a81d8: ld $ra, 0x30($sp)
label_0x5a81dc:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005a81dc: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005a81e0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005a81e4: lq $s0, 0x10($sp)
    return;                                                     // 0x005a81e8: jr $ra
    sp = sp + 0x40;                                             // 0x005a81ec: addiu $sp, $sp, 0x40
}