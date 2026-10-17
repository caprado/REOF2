void func_005cdb70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005cdb70: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005cdb74: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cdb78: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cdb7c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005cdb80: move $s1, $a0
    func_00549240();  // 549240                                 // 0x005cdb84: jal 0x549240
    s0 = a1;                                                    // 0x005cdb88: move $s0, $a1
    v1 = (int64_t)s0 << 0x38;                                   // 0x005cdb8c: dsll32 $v1, $s0, 0x18
    v0 = 0x5f << 16;                                            // 0x005cdb90: lui $v0, 0x5f
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005cdb94: dsra32 $v1, $v1, 0x18
    v0 = 0x005ebda0;  // v0 + -0x4260                           // 0x005cdb98: addiu $v0, $v0, -0x4260
    v1 = v1 << 2;                                               // 0x005cdb9c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005cdba0: addu $v0, $v0, $v1
    goto label_0x5cdc14;                                        // 0x005cdba4: b 0x5cdc14
    s0 = *(int32_t*)(v0);                                       // 0x005cdba8: lw $s0, 0($v0)
label_0x5cdbac:
    func_00549280();  // 549280                                 // 0x005cdbac: jal 0x549280
    /* nop */                                                   // 0x005cdbb0: nop 
    if (v0 == 0) goto label_0x5cdc30;                           // 0x005cdbb4: beqz $v0, 0x5cdc30
    v1 = 1;                                                     // 0x005cdbb8: addiu $v1, $zero, 1
    a0 = 0x5f << 16;                                            // 0x005cdbbc: lui $a0, 0x5f
    *(uint8_t*)(v0) = v1;                                       // 0x005cdbc0: sb $v1, 0($v0)
    a0 = 0x005ebd40;  // a0 + -0x42c0                           // 0x005cdbc4: addiu $a0, $a0, -0x42c0
    *(uint8_t*)((v0) + 1) = v1;                                 // 0x005cdbc8: sb $v1, 1($v0)
    v1 = *(int16_t*)(s0);                                       // 0x005cdbcc: lh $v1, 0($s0)
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x005cdbd0: sh $v1, 0x22($v0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x005cdbd4: lw $v1, 8($s0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005cdbd8: sw $v1, 0xc($v0)
    v1 = *(int8_t*)((s0) + 5);                                  // 0x005cdbdc: lb $v1, 5($s0)
    *(uint8_t*)((v0) + 3) = v1;                                 // 0x005cdbe0: sb $v1, 3($v0)
    *(uint32_t*)((v0) + 0x10) = s1;                             // 0x005cdbe4: sw $s1, 0x10($v0)
    v1 = *(int16_t*)((s0) + 2);                                 // 0x005cdbe8: lh $v1, 2($s0)
    v1 = v1 << 2;                                               // 0x005cdbec: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x005cdbf0: addu $v1, $a0, $v1
    v1 = *(int16_t*)(v1);                                       // 0x005cdbf4: lh $v1, 0($v1)
    *(uint16_t*)((v0) + 0x26) = v1;                             // 0x005cdbf8: sh $v1, 0x26($v0)
    v1 = *(int16_t*)((s0) + 2);                                 // 0x005cdbfc: lh $v1, 2($s0)
    v1 = v1 << 2;                                               // 0x005cdc00: sll $v1, $v1, 2
    s0 = s0 + 0xc;                                              // 0x005cdc04: addiu $s0, $s0, 0xc
    v1 = a0 + v1;                                               // 0x005cdc08: addu $v1, $a0, $v1
    v1 = *(int16_t*)((v1) + 2);                                 // 0x005cdc0c: lh $v1, 2($v1)
    *(uint16_t*)((v0) + 0x28) = v1;                             // 0x005cdc10: sh $v1, 0x28($v0)
label_0x5cdc14:
    v0 = *(int16_t*)(s0);                                       // 0x005cdc14: lh $v0, 0($s0)
    if (v0 >= 0) goto label_0x5cdbac;                           // 0x005cdc18: bgez $v0, 0x5cdbac
    a0 = 0xd;                                                   // 0x005cdc1c: addiu $a0, $zero, 0xd
    func_005518e0();  // 5518e0                                 // 0x005cdc20: jal 0x5518e0
    /* nop */                                                   // 0x005cdc24: nop 
    func_00551b40();  // 551b40                                 // 0x005cdc28: jal 0x551b40
    /* nop */                                                   // 0x005cdc2c: nop 
label_0x5cdc30:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cdc30: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cdc34: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cdc38: lq $s0, 0($sp)
    return;                                                     // 0x005cdc3c: jr $ra
    sp = sp + 0x30;                                             // 0x005cdc40: addiu $sp, $sp, 0x30
}