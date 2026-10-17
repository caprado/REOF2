void func_006fcec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fcec0: addiu $sp, $sp, -0x30
    v1 = 0x75 << 16;                                            // 0x006fcec4: lui $v1, 0x75
    *(uint64_t*)(sp) = ra;                                      // 0x006fcec8: sd $ra, 0($sp)
    v1 = 0x0074fd50;  // v1 + -0x2b0                            // 0x006fcecc: addiu $v1, $v1, -0x2b0
    a1 = g_0074fd50;  // Global at 0x0074fd50                   // 0x006fced0: ld $a1, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006fced4: lwc1 $f0, 8($v1)
    a3 = sp + 0x20;                                             // 0x006fced8: addiu $a3, $sp, 0x20
    *(uint64_t*)(a3) = a1;                                      // 0x006fcedc: sd $a1, 0($a3)
    v1 = 0x48 << 16;                                            // 0x006fcee0: lui $v1, 0x48
    *(float*)((a3) + 8) = FPU_F0;  // Store float               // 0x006fcee4: swc1 $f0, 8($a3)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006fcee8: addiu $v1, $v1, -0x42d0
    a2 = *(uint8_t*)((a0) + 0x100);                             // 0x006fceec: lbu $a2, 0x100($a0)
    a1 = a2 << 4;                                               // 0x006fcef0: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006fcef4: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006fcef8: sll $a1, $a1, 8
    v1 = v1 + a1;                                               // 0x006fcefc: addu $v1, $v1, $a1
    v1 = *(uint8_t*)((v1) + 0xbb4);                             // 0x006fcf00: lbu $v1, 0xbb4($v1)
    if (v1 == 0) goto label_0x6fcf1c;                           // 0x006fcf04: beqz $v1, 0x6fcf1c
    /* nop */                                                   // 0x006fcf08: nop 
    func_0058e1a0();  // 58e1a0                                 // 0x006fcf0c: jal 0x58e1a0
    /* nop */                                                   // 0x006fcf10: nop 
    goto label_0x6fcfe8;                                        // 0x006fcf14: b 0x6fcfe8
    ra = *(int64_t*)(sp);                                       // 0x006fcf18: ld $ra, 0($sp)
label_0x6fcf1c:
    a1 = *(int8_t*)((a0) + 4);                                  // 0x006fcf1c: lb $a1, 4($a0)
    v1 = 2;                                                     // 0x006fcf20: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6fcfdc;                          // 0x006fcf24: beq $a1, $v1, 0x6fcfdc
    a2 = 1;                                                     // 0x006fcf28: addiu $a2, $zero, 1
    if (a1 == a2) goto label_0x6fcf78;                          // 0x006fcf2c: beq $a1, $a2, 0x6fcf78
    /* nop */                                                   // 0x006fcf30: nop 
    if (a1 == 0) goto label_0x6fcf44;                           // 0x006fcf34: beqz $a1, 0x6fcf44
    /* nop */                                                   // 0x006fcf38: nop 
    goto label_0x6fcfe4;                                        // 0x006fcf3c: b 0x6fcfe4
    /* nop */                                                   // 0x006fcf40: nop 
label_0x6fcf44:
    v0 = a1 + 1;                                                // 0x006fcf44: addiu $v0, $a1, 1
    *(uint8_t*)((a0) + 4) = v0;                                 // 0x006fcf48: sb $v0, 4($a0)
    a1 = 0x6d;                                                  // 0x006fcf4c: addiu $a1, $zero, 0x6d
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x006fcf50: sh $zero, 0xc($a0)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x006fcf54: sh $zero, 0xe($a0)
    v0 = *(int64_t*)(a3);                                       // 0x006fcf58: ld $v0, 0($a3)
    FPU_F0 = *(float*)((a3) + 8);  // Load float                // 0x006fcf5c: lwc1 $f0, 8($a3)
    a0 = sp + 0x10;                                             // 0x006fcf60: addiu $a0, $sp, 0x10
    *(uint64_t*)(a0) = v0;                                      // 0x006fcf64: sd $v0, 0($a0)
    func_001b8170();  // 1b8170                                 // 0x006fcf68: jal 0x1b8170
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x006fcf6c: swc1 $f0, 8($a0)
    goto label_0x6fcfe4;                                        // 0x006fcf70: b 0x6fcfe4
    /* nop */                                                   // 0x006fcf74: nop 
label_0x6fcf78:
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x006fcf78: lh $v1, 0xc($a0)
    v1 = v1 + -1;                                               // 0x006fcf7c: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x006fcf80: sh $v1, 0xc($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006fcf84: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006fcf88: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6fcfe4;                            // 0x006fcf8c: bgtz $v1, 0x6fcfe4
    /* nop */                                                   // 0x006fcf90: nop 
    v0 = *(int16_t*)((a0) + 0xe);                               // 0x006fcf94: lh $v0, 0xe($a0)
    if (v0 == 0) goto label_0x6fcfc0;                           // 0x006fcf98: beqz $v0, 0x6fcfc0
    v0 = 0x96;                                                  // 0x006fcf9c: addiu $v0, $zero, 0x96
    v0 = 0x384;                                                 // 0x006fcfa0: addiu $v0, $zero, 0x384
    a1 = 0x6e;                                                  // 0x006fcfa4: addiu $a1, $zero, 0x6e
    *(uint16_t*)((a0) + 0xc) = v0;                              // 0x006fcfa8: sh $v0, 0xc($a0)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x006fcfac: sh $zero, 0xe($a0)
    func_001b8170();  // 1b8170                                 // 0x006fcfb0: jal 0x1b8170
    a0 = sp + 0x10;                                             // 0x006fcfb4: addiu $a0, $sp, 0x10
    goto label_0x6fcfe4;                                        // 0x006fcfb8: b 0x6fcfe4
    /* nop */                                                   // 0x006fcfbc: nop 
label_0x6fcfc0:
    a1 = 0x6d;                                                  // 0x006fcfc0: addiu $a1, $zero, 0x6d
    *(uint16_t*)((a0) + 0xc) = v0;                              // 0x006fcfc4: sh $v0, 0xc($a0)
    *(uint16_t*)((a0) + 0xe) = a2;                              // 0x006fcfc8: sh $a2, 0xe($a0)
    func_001b8170();  // 1b8170                                 // 0x006fcfcc: jal 0x1b8170
    a0 = sp + 0x10;                                             // 0x006fcfd0: addiu $a0, $sp, 0x10
    goto label_0x6fcfe4;                                        // 0x006fcfd4: b 0x6fcfe4
    /* nop */                                                   // 0x006fcfd8: nop 
label_0x6fcfdc:
    func_0058e1a0();  // 58e1a0                                 // 0x006fcfdc: jal 0x58e1a0
    /* nop */                                                   // 0x006fcfe0: nop 
label_0x6fcfe4:
    ra = *(int64_t*)(sp);                                       // 0x006fcfe4: ld $ra, 0($sp)
label_0x6fcfe8:
    return;                                                     // 0x006fcfe8: jr $ra
    sp = sp + 0x30;                                             // 0x006fcfec: addiu $sp, $sp, 0x30
}