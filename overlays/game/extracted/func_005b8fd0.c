void func_005b8fd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x005b8fd0: lhu $a1, 0x546($a0)
    v1 = 0xff;                                                  // 0x005b8fd4: addiu $v1, $zero, 0xff
    v0 = 0x00249818;  // gp-0x78d8                              // 0x005b8fd8: addiu $v0, $gp, -0x78d8
    a1 = a1 | 4;                                                // 0x005b8fdc: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005b8fe0: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005b8fe4: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005b8fe8: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x005b8fec: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005b8ff0: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005b8ff4: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x005b8ff8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005b8ffc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005b9000: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005b9004: jr $v0
    /* nop */                                                   // 0x005b9008: nop 
    /* nop */                                                   // 0x005b900c: nop 
    sp = sp + -0x20;                                            // 0x005b9010: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x005b9014: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b9018: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b901c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005b9020: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5b9084;                          // 0x005b9024: beq $a1, $v1, 0x5b9084
    s0 = a0;                                                    // 0x005b9028: move $s0, $a0
    v1 = 1;                                                     // 0x005b902c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5b906c;                          // 0x005b9030: beq $a1, $v1, 0x5b906c
    /* nop */                                                   // 0x005b9034: nop 
    if (a1 == 0) goto label_0x5b9048;                           // 0x005b9038: beqz $a1, 0x5b9048
    /* nop */                                                   // 0x005b903c: nop 
    goto label_0x5b90a4;                                        // 0x005b9040: b 0x5b90a4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b9044: ld $ra, 0x10($sp)
label_0x5b9048:
    v0 = a1 + 1;                                                // 0x005b9048: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b904c: mtc1 $zero, $f12
    a1 = 0x15;                                                  // 0x005b9050: addiu $a1, $zero, 0x15
    func_005b9fc0();  // 5b9fc0                                 // 0x005b9054: jal 0x5b9fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b9058: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005b905c: jal 0x55efb0
    a0 = s0;                                                    // 0x005b9060: move $a0, $s0
    goto label_0x5b90a0;                                        // 0x005b9064: b 0x5b90a0
    /* nop */                                                   // 0x005b9068: nop 
label_0x5b906c:
    v0 = 0x3f80 << 16;                                          // 0x005b906c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b9070: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b9074: jal 0x55eb00
    /* nop */                                                   // 0x005b9078: nop 
    goto label_0x5b90a0;                                        // 0x005b907c: b 0x5b90a0
    /* nop */                                                   // 0x005b9080: nop 
label_0x5b9084:
    v0 = 1;                                                     // 0x005b9084: addiu $v0, $zero, 1
    a1 = 0x15;                                                  // 0x005b9088: addiu $a1, $zero, 0x15
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b908c: mtc1 $zero, $f12
    func_005b9fc0();  // 5b9fc0                                 // 0x005b9090: jal 0x5b9fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b9094: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005b9098: jal 0x55efb0
    a0 = s0;                                                    // 0x005b909c: move $a0, $s0
label_0x5b90a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b90a0: ld $ra, 0x10($sp)
label_0x5b90a4:
    s0 = *(vec128_t*)(sp);                                      // 0x005b90a4: lq $s0, 0($sp)
    return;                                                     // 0x005b90a8: jr $ra
    sp = sp + 0x20;                                             // 0x005b90ac: addiu $sp, $sp, 0x20
}