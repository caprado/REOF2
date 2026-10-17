void func_005abae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005abae0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005abae4: sd $ra, 0($sp)
    a1 = *(int32_t*)((a0) + 0x28);                              // 0x005abae8: lw $a1, 0x28($a0)
    if (a1 == 0) goto label_0x5abb10;                           // 0x005abaec: beqz $a1, 0x5abb10
    v1 = 0xff;                                                  // 0x005abaf0: addiu $v1, $zero, 0xff
    v1 = *(int16_t*)((a1) + 0x540);                             // 0x005abaf4: lh $v1, 0x540($a1)
    if (v1 <= 0) goto label_0x5abb0c;                           // 0x005abaf8: blez $v1, 0x5abb0c
    at = 0x3b << 16;                                            // 0x005abafc: lui $at, 0x3b
    v1 = g_003b31f5;  // Global at 0x003b31f5                   // 0x005abb00: lbu $v1, 0x31f5($at)
    if (v1 == 0) goto label_0x5abb14;                           // 0x005abb04: beqz $v1, 0x5abb14
    /* nop */                                                   // 0x005abb08: nop 
label_0x5abb0c:
    v1 = 0xff;                                                  // 0x005abb0c: addiu $v1, $zero, 0xff
label_0x5abb10:
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x005abb10: sb $v1, 8($a0)
label_0x5abb14:
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005abb14: lbu $v1, 8($a0)
    if (v1 == 0) goto label_0x5abb28;                           // 0x005abb18: beqz $v1, 0x5abb28
    /* nop */                                                   // 0x005abb1c: nop 
    goto label_0x5abb64;                                        // 0x005abb20: b 0x5abb64
    /* nop */                                                   // 0x005abb24: nop 
label_0x5abb28:
    a1 = *(uint8_t*)((a1) + 3);                                 // 0x005abb28: lbu $a1, 3($a1)
    v1 = 0x31 << 16;                                            // 0x005abb2c: lui $v1, 0x31
    v1 = 0x003134e4;  // v1 + 0x34e4                            // 0x005abb30: addiu $v1, $v1, 0x34e4
    a1 = v1 + a1;                                               // 0x005abb34: addu $a1, $v1, $a1
    v1 = *(int8_t*)(a1);                                        // 0x005abb38: lb $v1, 0($a1)
    v1 = v1 + -1;                                               // 0x005abb3c: addiu $v1, $v1, -1
    *(uint8_t*)(a1) = v1;                                       // 0x005abb40: sb $v1, 0($a1)
    v1 = (int64_t)v1 << 0x38;                                   // 0x005abb44: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005abb48: dsra32 $v1, $v1, 0x18
    if (v1 >= 0) goto label_0x5abb6c;                           // 0x005abb4c: bgez $v1, 0x5abb6c
    /* nop */                                                   // 0x005abb50: nop 
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005abb54: lbu $v1, 8($a0)
    v1 = v1 + 1;                                                // 0x005abb58: addiu $v1, $v1, 1
    goto label_0x5abb6c;                                        // 0x005abb5c: b 0x5abb6c
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x005abb60: sb $v1, 8($a0)
label_0x5abb64:
    func_00545800();  // 545800                                 // 0x005abb64: jal 0x545800
    /* nop */                                                   // 0x005abb68: nop 
label_0x5abb6c:
    ra = *(int64_t*)(sp);                                       // 0x005abb6c: ld $ra, 0($sp)
    return;                                                     // 0x005abb70: jr $ra
    sp = sp + 0x10;                                             // 0x005abb74: addiu $sp, $sp, 0x10
}