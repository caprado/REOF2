void func_00654fd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00654fd0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00654fd4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00654fd8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00654fdc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00654fe0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x655020;                          // 0x00654fe4: beq $a1, $v1, 0x655020
    s0 = a0;                                                    // 0x00654fe8: move $s0, $a0
    if (a1 == 0) goto label_0x654ffc;                           // 0x00654fec: beqz $a1, 0x654ffc
    /* nop */                                                   // 0x00654ff0: nop 
    goto label_0x655058;                                        // 0x00654ff4: b 0x655058
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00654ff8: ld $ra, 0x10($sp)
label_0x654ffc:
    v0 = a1 + 1;                                                // 0x00654ffc: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00655000: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x00655004: move $a1, $zero
    func_00659ea0();  // 659ea0                                 // 0x00655008: jal 0x659ea0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0065500c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00655010: jal 0x55efb0
    a0 = s0;                                                    // 0x00655014: move $a0, $s0
    goto label_0x655054;                                        // 0x00655018: b 0x655054
    /* nop */                                                   // 0x0065501c: nop 
label_0x655020:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x00655020: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x00655024: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00655028: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0065502c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00655030: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x655048;                            // 0x00655034: bgtz $v0, 0x655048
    v0 = 0x3f80 << 16;                                          // 0x00655038: lui $v0, 0x3f80
    func_00658c20();  // 658c20                                 // 0x0065503c: jal 0x658c20
    /* nop */                                                   // 0x00655040: nop 
    v0 = 0x3f80 << 16;                                          // 0x00655044: lui $v0, 0x3f80
label_0x655048:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00655048: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0065504c: jal 0x55eb00
    a0 = s0;                                                    // 0x00655050: move $a0, $s0
label_0x655054:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00655054: ld $ra, 0x10($sp)
label_0x655058:
    s0 = *(vec128_t*)(sp);                                      // 0x00655058: lq $s0, 0($sp)
    return;                                                     // 0x0065505c: jr $ra
    sp = sp + 0x20;                                             // 0x00655060: addiu $sp, $sp, 0x20
}