void func_005aad60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005aad60: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005aad64: sd $ra, 0($sp)
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x005aad68: lh $v1, 0xc($a0)
    a2 = *(int32_t*)((a0) + 0x28);                              // 0x005aad6c: lw $a2, 0x28($a0)
    v1 = v1 + -1;                                               // 0x005aad70: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x005aad74: sh $v1, 0xc($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005aad78: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005aad7c: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5aad8c;                           // 0x005aad80: bgez $v1, 0x5aad8c
    v1 = 0xff;                                                  // 0x005aad84: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x005aad88: sb $v1, 8($a0)
label_0x5aad8c:
    a1 = *(uint8_t*)((a2) + 0x54b);                             // 0x005aad8c: lbu $a1, 0x54b($a2)
    v1 = 0x17;                                                  // 0x005aad90: addiu $v1, $zero, 0x17
    if (a1 == v1) goto label_0x5aada0;                          // 0x005aad94: beq $a1, $v1, 0x5aada0
    v1 = 0xff;                                                  // 0x005aad98: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x005aad9c: sb $v1, 8($a0)
label_0x5aada0:
    v1 = *(uint8_t*)((a2) + 0xc8c);                             // 0x005aada0: lbu $v1, 0xc8c($a2)
    if (v1 != 0) goto label_0x5aadb0;                           // 0x005aada4: bnez $v1, 0x5aadb0
    v1 = 0xff;                                                  // 0x005aada8: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x005aadac: sb $v1, 8($a0)
label_0x5aadb0:
    a2 = *(uint8_t*)((a2) + 0xc8c);                             // 0x005aadb0: lbu $a2, 0xc8c($a2)
    v1 = 0x39 << 16;                                            // 0x005aadb4: lui $v1, 0x39
    v1 = 0x00397b5c;  // v1 + 0x7b5c                            // 0x005aadb8: addiu $v1, $v1, 0x7b5c
    a1 = a2 << 4;                                               // 0x005aadbc: sll $a1, $a2, 4
    a1 = a1 - a2;                                               // 0x005aadc0: subu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x005aadc4: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x005aadc8: addu $v1, $v1, $a1
    a2 = *(int32_t*)(v1);                                       // 0x005aadcc: lw $a2, 0($v1)
    if (a2 != 0) goto label_0x5aaddc;                           // 0x005aadd0: bnez $a2, 0x5aaddc
    v1 = 0xff;                                                  // 0x005aadd4: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x005aadd8: sb $v1, 8($a0)
label_0x5aaddc:
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x005aaddc: lbu $a1, 8($a0)
    v1 = 0xff;                                                  // 0x005aade0: addiu $v1, $zero, 0xff
    if (a1 != v1) goto label_0x5aae08;                          // 0x005aade4: bne $a1, $v1, 0x5aae08
    /* nop */                                                   // 0x005aade8: nop 
    if (a2 == 0) goto label_0x5aadf8;                           // 0x005aadec: beqz $a2, 0x5aadf8
    v0 = 1;                                                     // 0x005aadf0: addiu $v0, $zero, 1
    *(uint8_t*)((a2) + 1) = v0;                                 // 0x005aadf4: sb $v0, 1($a2)
label_0x5aadf8:
    func_00545800();  // 545800                                 // 0x005aadf8: jal 0x545800
    /* nop */                                                   // 0x005aadfc: nop 
    goto label_0x5aae18;                                        // 0x005aae00: b 0x5aae18
    ra = *(int64_t*)(sp);                                       // 0x005aae04: ld $ra, 0($sp)
label_0x5aae08:
    if (a2 == 0) goto label_0x5aae14;                           // 0x005aae08: beqz $a2, 0x5aae14
    /* nop */                                                   // 0x005aae0c: nop 
    *(uint8_t*)((a2) + 1) = 0;                                  // 0x005aae10: sb $zero, 1($a2)
label_0x5aae14:
    ra = *(int64_t*)(sp);                                       // 0x005aae14: ld $ra, 0($sp)
label_0x5aae18:
    return;                                                     // 0x005aae18: jr $ra
    sp = sp + 0x10;                                             // 0x005aae1c: addiu $sp, $sp, 0x10
}