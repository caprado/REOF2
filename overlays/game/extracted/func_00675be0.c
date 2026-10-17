void func_00675be0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00675be0: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x00675be4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00675be8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00675bec: sq $s0, 0($sp)
    v0 = *(int16_t*)((a0) + 0xe);                               // 0x00675bf0: lh $v0, 0xe($a0)
    v0 = v0 + -1;                                               // 0x00675bf4: addiu $v0, $v0, -1
    *(uint16_t*)((a0) + 0xe) = v0;                              // 0x00675bf8: sh $v0, 0xe($a0)
    a2 = *(int8_t*)((a0) + 0xbb5);                              // 0x00675bfc: lb $a2, 0xbb5($a0)
    func_00615370();  // 615370                                 // 0x00675c00: jal 0x615370
    s0 = a0;                                                    // 0x00675c04: move $s0, $a0
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x00675c08: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x00675c0c: move $a0, $s0
    func_00614d70();  // 614d70                                 // 0x00675c10: jal 0x614d70
    a1 = s0 + 0xc60;                                            // 0x00675c14: addiu $a1, $s0, 0xc60
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00675c18: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x00675c1c: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x00675c20: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x00675c24: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00675c28: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00675c2c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00675c30: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00675c34: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x00675c38: jal 0x55eb00
    a0 = s0;                                                    // 0x00675c3c: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00675c40: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00675c44: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x675c70;                           // 0x00675c48: blez $v1, 0x675c70
    /* nop */                                                   // 0x00675c4c: nop 
    v0 = 1;                                                     // 0x00675c50: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00675c54: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00675c58: sb $v0, 0xa($s0)
    a1 = 2;                                                     // 0x00675c5c: addiu $a1, $zero, 2
    func_00686670();  // 686670                                 // 0x00675c60: jal 0x686670
    a2 = 0;                                                     // 0x00675c64: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x00675c68: jal 0x55efb0
    a0 = s0;                                                    // 0x00675c6c: move $a0, $s0
label_0x675c70:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00675c70: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00675c74: lq $s0, 0($sp)
    return;                                                     // 0x00675c78: jr $ra
    sp = sp + 0x20;                                             // 0x00675c7c: addiu $sp, $sp, 0x20
}