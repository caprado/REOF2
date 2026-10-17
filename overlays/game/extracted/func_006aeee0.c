void func_006aeee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006aeee0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006aeee4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006aeee8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006aeeec: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006aeef0: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x006aeef4: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x006aeef8: sw $a1, 0xcb0($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x006aeefc: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x006aef00: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x006aef04: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006aef08: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6aef40;                          // 0x006aef0c: beq $a1, $v1, 0x6aef40
    s0 = a0;                                                    // 0x006aef10: move $s0, $a0
    if (a1 == 0) goto label_0x6aef24;                           // 0x006aef14: beqz $a1, 0x6aef24
    /* nop */                                                   // 0x006aef18: nop 
    goto label_0x6aef94;                                        // 0x006aef1c: b 0x6aef94
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006aef20: ld $ra, 0x10($sp)
label_0x6aef24:
    v0 = a1 + 1;                                                // 0x006aef24: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006aef28: mtc1 $zero, $f12
    a1 = 0xe;                                                   // 0x006aef2c: addiu $a1, $zero, 0xe
    func_006b12f0();  // 6b12f0                                 // 0x006aef30: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006aef34: sb $v0, 0xa($s0)
    goto label_0x6aef90;                                        // 0x006aef38: b 0x6aef90
    /* nop */                                                   // 0x006aef3c: nop 
label_0x6aef40:
    v0 = 0x3f80 << 16;                                          // 0x006aef40: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006aef44: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006aef48: jal 0x55eb00
    /* nop */                                                   // 0x006aef4c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006aef50: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006aef54: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6aef90;                           // 0x006aef58: blez $v1, 0x6aef90
    /* nop */                                                   // 0x006aef5c: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006aef60: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x6aef84;                           // 0x006aef64: blez $v0, 0x6aef84
    a0 = s0;                                                    // 0x006aef68: move $a0, $s0
    a1 = 4;                                                     // 0x006aef6c: addiu $a1, $zero, 4
    a0 = s0;                                                    // 0x006aef70: move $a0, $s0
    func_006af640();  // 6af640                                 // 0x006aef74: jal 0x6af640
    a2 = a1;                                                    // 0x006aef78: move $a2, $a1
    goto label_0x6aef90;                                        // 0x006aef7c: b 0x6aef90
    /* nop */                                                   // 0x006aef80: nop 
label_0x6aef84:
    a1 = 4;                                                     // 0x006aef84: addiu $a1, $zero, 4
    func_006af640();  // 6af640                                 // 0x006aef88: jal 0x6af640
    a2 = 5;                                                     // 0x006aef8c: addiu $a2, $zero, 5
label_0x6aef90:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006aef90: ld $ra, 0x10($sp)
label_0x6aef94:
    s0 = *(vec128_t*)(sp);                                      // 0x006aef94: lq $s0, 0($sp)
    return;                                                     // 0x006aef98: jr $ra
    sp = sp + 0x20;                                             // 0x006aef9c: addiu $sp, $sp, 0x20
}