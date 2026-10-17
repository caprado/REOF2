void func_0057fb50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0057fb50: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0057fb54: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057fb58: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057fb5c: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x0057fb60: lw $s1, 0x24($a0)
    if (s1 == 0) goto label_0x57fc3c;                           // 0x0057fb64: beqz $s1, 0x57fc3c
    s0 = a0;                                                    // 0x0057fb68: move $s0, $a0
    a1 = 1;                                                     // 0x0057fb6c: addiu $a1, $zero, 1
    *(uint8_t*)((s0) + 0xbbd) = a1;                             // 0x0057fb70: sb $a1, 0xbbd($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0057fb74: lbu $v1, 0xa($s0)
    if (v1 == a1) goto label_0x57fc10;                          // 0x0057fb78: beq $v1, $a1, 0x57fc10
    /* nop */                                                   // 0x0057fb7c: nop 
    if (v1 == 0) goto label_0x57fb90;                           // 0x0057fb80: beqz $v1, 0x57fb90
    /* nop */                                                   // 0x0057fb84: nop 
    goto label_0x57fc40;                                        // 0x0057fb88: b 0x57fc40
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057fb8c: ld $ra, 0x20($sp)
label_0x57fb90:
    v0 = v1 + 1;                                                // 0x0057fb90: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0057fb94: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0057fb98: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x0057fb9c: andi $v0, $v0, 0xfe
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0057fba0: sb $v0, 0x115($s0)
    func_0057df80();  // 57df80                                 // 0x0057fba4: jal 0x57df80
    a1 = *(int8_t*)((s1) + 3);                                  // 0x0057fba8: lb $a1, 3($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057fbac: mtc1 $zero, $f12
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0057fbb0: sh $v0, 0x92($s0)
    a0 = s0;                                                    // 0x0057fbb4: move $a0, $s0
    func_00582bf0();  // 582bf0                                 // 0x0057fbb8: jal 0x582bf0
    a1 = 0xf;                                                   // 0x0057fbbc: addiu $a1, $zero, 0xf
    a0 = s0;                                                    // 0x0057fbc0: move $a0, $s0
    a1 = 0x4e;                                                  // 0x0057fbc4: addiu $a1, $zero, 0x4e
    func_005abda0();  // 5abda0                                 // 0x0057fbc8: jal 0x5abda0
    a2 = 1;                                                     // 0x0057fbcc: addiu $a2, $zero, 1
    v1 = 0x4348 << 16;                                          // 0x0057fbd0: lui $v1, 0x4348
    a0 = *(int32_t*)((s1) + 0x34);                              // 0x0057fbd4: lw $a0, 0x34($s1)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0057fbd8: mtc1 $v1, $f1
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x0057fbdc: lwc1 $f2, 0x3c($s0)
    v1 = 0x4020 << 16;                                          // 0x0057fbe0: lui $v1, 0x4020
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057fbe4: mtc1 $v1, $f0
    v1 = *(int32_t*)((a0) + 0x844);                             // 0x0057fbe8: lw $v1, 0x844($a0)
    FPU_F3 = *(float*)((v1) + 0x34);  // Load float             // 0x0057fbec: lwc1 $f3, 0x34($v1)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x0057fbf0: sub.s $f2, $f3, $f2
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x0057fbf4: div.s $f1, $f2, $f1
    /* nop */                                                   // 0x0057fbf8: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0057fbfc: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x57fc3c;                          // 0x0057fc00: bc1t 0x57fc3c
    *(float*)((s0) + 0xc5c) = FPU_F1;  // Store float           // 0x0057fc04: swc1 $f1, 0xc5c($s0)
    goto label_0x57fc3c;                                        // 0x0057fc08: b 0x57fc3c
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x0057fc0c: swc1 $f0, 0xc5c($s0)
label_0x57fc10:
    v0 = 0x3f80 << 16;                                          // 0x0057fc10: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0057fc14: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0057fc18: jal 0x55eb00
    /* nop */                                                   // 0x0057fc1c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0057fc20: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0057fc24: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x57fc3c;                           // 0x0057fc28: blez $v1, 0x57fc3c
    a0 = s0;                                                    // 0x0057fc2c: move $a0, $s0
    a1 = 1;                                                     // 0x0057fc30: addiu $a1, $zero, 1
    func_00582310();  // 582310                                 // 0x0057fc34: jal 0x582310
    a2 = 3;                                                     // 0x0057fc38: addiu $a2, $zero, 3
label_0x57fc3c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057fc3c: ld $ra, 0x20($sp)
label_0x57fc40:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057fc40: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057fc44: lq $s0, 0($sp)
    return;                                                     // 0x0057fc48: jr $ra
    sp = sp + 0x30;                                             // 0x0057fc4c: addiu $sp, $sp, 0x30
}