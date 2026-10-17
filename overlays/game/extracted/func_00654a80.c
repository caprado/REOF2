void func_00654a80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00654a80: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00654a84: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00654a88: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00654a8c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00654a90: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x654ad0;                          // 0x00654a94: beq $a1, $v1, 0x654ad0
    s0 = a0;                                                    // 0x00654a98: move $s0, $a0
    if (a1 == 0) goto label_0x654aac;                           // 0x00654a9c: beqz $a1, 0x654aac
    /* nop */                                                   // 0x00654aa0: nop 
    goto label_0x654b3c;                                        // 0x00654aa4: b 0x654b3c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00654aa8: ld $ra, 0x10($sp)
label_0x654aac:
    v0 = a1 + 1;                                                // 0x00654aac: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00654ab0: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x00654ab4: move $a1, $zero
    func_00659ea0();  // 659ea0                                 // 0x00654ab8: jal 0x659ea0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00654abc: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00654ac0: jal 0x55efb0
    a0 = s0;                                                    // 0x00654ac4: move $a0, $s0
    goto label_0x654b38;                                        // 0x00654ac8: b 0x654b38
    /* nop */                                                   // 0x00654acc: nop 
label_0x654ad0:
    v0 = 0x3f80 << 16;                                          // 0x00654ad0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00654ad4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00654ad8: jal 0x55eb00
    /* nop */                                                   // 0x00654adc: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x00654ae0: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x00654ae4: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00654ae8: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x654b20;                          // 0x00654aec: bne $a0, $v1, 0x654b20
    a0 = s0;                                                    // 0x00654af0: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00654af4: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00654af8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00654afc: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00654b00: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00654b04: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x654b38;                            // 0x00654b08: bgtz $v1, 0x654b38
    a0 = s0;                                                    // 0x00654b0c: move $a0, $s0
    func_00658a80();  // 658a80                                 // 0x00654b10: jal 0x658a80
    /* nop */                                                   // 0x00654b14: nop 
    goto label_0x654b38;                                        // 0x00654b18: b 0x654b38
    /* nop */                                                   // 0x00654b1c: nop 
label_0x654b20:
    func_00612150();  // 612150                                 // 0x00654b20: jal 0x612150
    a1 = 0xfa;                                                  // 0x00654b24: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x654b38;                           // 0x00654b28: beqz $v0, 0x654b38
    a0 = s0;                                                    // 0x00654b2c: move $a0, $s0
    func_00658c20();  // 658c20                                 // 0x00654b30: jal 0x658c20
    /* nop */                                                   // 0x00654b34: nop 
label_0x654b38:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00654b38: ld $ra, 0x10($sp)
label_0x654b3c:
    s0 = *(vec128_t*)(sp);                                      // 0x00654b3c: lq $s0, 0($sp)
    return;                                                     // 0x00654b40: jr $ra
    sp = sp + 0x20;                                             // 0x00654b44: addiu $sp, $sp, 0x20
}