void func_005fbbf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005fbbf0: addiu $sp, $sp, -0x20
    a2 = 5;                                                     // 0x005fbbf4: addiu $a2, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fbbf8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fbbfc: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005fbc00: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x005fbc04: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005fbc08: sw $v1, 0xcb0($a0)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005fbc0c: lhu $v1, 0x546($a0)
    v1 = v1 | 4;                                                // 0x005fbc10: ori $v1, $v1, 4
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005fbc14: sh $v1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005fbc18: lbu $a1, 0xa($a0)
    if (a1 == a2) goto label_0x5fbca8;                          // 0x005fbc1c: beq $a1, $a2, 0x5fbca8
    s0 = a0;                                                    // 0x005fbc20: move $s0, $a0
    v1 = 1;                                                     // 0x005fbc24: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5fbc6c;                          // 0x005fbc28: beq $a1, $v1, 0x5fbc6c
    /* nop */                                                   // 0x005fbc2c: nop 
    if (a1 == 0) goto label_0x5fbc40;                           // 0x005fbc30: beqz $a1, 0x5fbc40
    /* nop */                                                   // 0x005fbc34: nop 
    goto label_0x5fbcc8;                                        // 0x005fbc38: b 0x5fbcc8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fbc3c: ld $ra, 0x10($sp)
label_0x5fbc40:
    v0 = a1 + 1;                                                // 0x005fbc40: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fbc44: mtc1 $zero, $f12
    a1 = 0x30;                                                  // 0x005fbc48: addiu $a1, $zero, 0x30
    func_005fea40();  // 5fea40                                 // 0x005fbc4c: jal 0x5fea40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fbc50: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005fbc54: jal 0x55efb0
    a0 = s0;                                                    // 0x005fbc58: move $a0, $s0
    func_00613780();  // 613780                                 // 0x005fbc5c: jal 0x613780
    a0 = s0;                                                    // 0x005fbc60: move $a0, $s0
    goto label_0x5fbcc4;                                        // 0x005fbc64: b 0x5fbcc4
    /* nop */                                                   // 0x005fbc68: nop 
label_0x5fbc6c:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005fbc6c: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005fbc70: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005fbc74: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fbc78: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fbc7c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5fbc94;                           // 0x005fbc80: bgez $v0, 0x5fbc94
    v0 = 0x3f80 << 16;                                          // 0x005fbc84: lui $v0, 0x3f80
    func_005fc950();  // 5fc950                                 // 0x005fbc88: jal 0x5fc950
    a1 = 4;                                                     // 0x005fbc8c: addiu $a1, $zero, 4
    v0 = 0x3f80 << 16;                                          // 0x005fbc90: lui $v0, 0x3f80
label_0x5fbc94:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005fbc94: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005fbc98: jal 0x55eb00
    a0 = s0;                                                    // 0x005fbc9c: move $a0, $s0
    goto label_0x5fbcc4;                                        // 0x005fbca0: b 0x5fbcc4
    /* nop */                                                   // 0x005fbca4: nop 
label_0x5fbca8:
    v0 = 1;                                                     // 0x005fbca8: addiu $v0, $zero, 1
    a1 = 0x30;                                                  // 0x005fbcac: addiu $a1, $zero, 0x30
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fbcb0: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005fbcb4: jal 0x5fea40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fbcb8: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005fbcbc: jal 0x55efb0
    a0 = s0;                                                    // 0x005fbcc0: move $a0, $s0
label_0x5fbcc4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fbcc4: ld $ra, 0x10($sp)
label_0x5fbcc8:
    s0 = *(vec128_t*)(sp);                                      // 0x005fbcc8: lq $s0, 0($sp)
    return;                                                     // 0x005fbccc: jr $ra
    sp = sp + 0x20;                                             // 0x005fbcd0: addiu $sp, $sp, 0x20
}