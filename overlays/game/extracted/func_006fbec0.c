void func_006fbec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fbec0: addiu $sp, $sp, -0x30
    v1 = 0x48 << 16;                                            // 0x006fbec4: lui $v1, 0x48
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fbec8: sd $ra, 0x10($sp)
    a2 = sp + 0x28;                                             // 0x006fbecc: addiu $a2, $sp, 0x28
    *(vec128_t*)(sp) = s0;                                      // 0x006fbed0: sq $s0, 0($sp)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006fbed4: addiu $v1, $v1, -0x42d0
    a1 = g_0024a420;  // Global at 0x0024a420 (gp-0x6cd0)       // 0x006fbed8: ld $a1, -0x6cd0($gp)
    *(uint64_t*)(a2) = a1;                                      // 0x006fbedc: sd $a1, 0($a2)
    a2 = *(uint8_t*)((a0) + 0x100);                             // 0x006fbee0: lbu $a2, 0x100($a0)
    a1 = a2 << 4;                                               // 0x006fbee4: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006fbee8: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006fbeec: sll $a1, $a1, 8
    v1 = v1 + a1;                                               // 0x006fbef0: addu $v1, $v1, $a1
    v1 = *(uint8_t*)((v1) + 0xbb4);                             // 0x006fbef4: lbu $v1, 0xbb4($v1)
    if (v1 == 0) goto label_0x6fbf10;                           // 0x006fbef8: beqz $v1, 0x6fbf10
    s0 = a0;                                                    // 0x006fbefc: move $s0, $a0
    func_0058e1a0();  // 58e1a0                                 // 0x006fbf00: jal 0x58e1a0
    /* nop */                                                   // 0x006fbf04: nop 
    goto label_0x6fc014;                                        // 0x006fbf08: b 0x6fc014
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fbf0c: ld $ra, 0x10($sp)
label_0x6fbf10:
    a1 = *(int8_t*)((s0) + 4);                                  // 0x006fbf10: lb $a1, 4($s0)
    v1 = 3;                                                     // 0x006fbf14: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x6fc008;                          // 0x006fbf18: beq $a1, $v1, 0x6fc008
    a0 = s0;                                                    // 0x006fbf1c: move $a0, $s0
    v1 = 2;                                                     // 0x006fbf20: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6fbfd0;                          // 0x006fbf24: beq $a1, $v1, 0x6fbfd0
    a0 = 1;                                                     // 0x006fbf28: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x6fbf54;                          // 0x006fbf2c: beq $a1, $a0, 0x6fbf54
    /* nop */                                                   // 0x006fbf30: nop 
    if (a1 == 0) goto label_0x6fbf44;                           // 0x006fbf34: beqz $a1, 0x6fbf44
    v1 = a1 + 1;                                                // 0x006fbf38: addiu $v1, $a1, 1
    goto label_0x6fc010;                                        // 0x006fbf3c: b 0x6fc010
    /* nop */                                                   // 0x006fbf40: nop 
label_0x6fbf44:
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006fbf44: sb $v1, 4($s0)
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x006fbf48: sh $zero, 0xc($s0)
    goto label_0x6fc010;                                        // 0x006fbf4c: b 0x6fc010
    *(uint16_t*)((s0) + 0xe) = 0;                               // 0x006fbf50: sh $zero, 0xe($s0)
label_0x6fbf54:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006fbf54: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006fbf58: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006fbf5c: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006fbf60: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006fbf64: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6fc010;                            // 0x006fbf68: bgtz $v1, 0x6fc010
    /* nop */                                                   // 0x006fbf6c: nop 
    v0 = 0x20;                                                  // 0x006fbf70: addiu $v0, $zero, 0x20
    func_001ae5c0();  // 1ae5c0                                 // 0x006fbf74: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006fbf78: sh $v0, 0xc($s0)
    v0 = v0 & 0xffff;                                           // 0x006fbf7c: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x006fbf80: andi $v0, $v0, 1
    v0 = v0 << 2;                                               // 0x006fbf84: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x006fbf88: addu $v0, $v0, $sp
    a1 = *(int32_t*)((v0) + 0x28);                              // 0x006fbf8c: lw $a1, 0x28($v0)
    func_001b8170();  // 1b8170                                 // 0x006fbf90: jal 0x1b8170
    a0 = 0;                                                     // 0x006fbf94: move $a0, $zero
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006fbf98: lh $v1, 0xe($s0)
    v1 = v1 + 1;                                                // 0x006fbf9c: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006fbfa0: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006fbfa4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006fbfa8: dsra32 $v1, $v1, 0x10
    v1 = (v1 < 2) ? 1 : 0;                                      // 0x006fbfac: slti $v1, $v1, 2
    if (v1 != 0) goto label_0x6fc010;                           // 0x006fbfb0: bnez $v1, 0x6fc010
    /* nop */                                                   // 0x006fbfb4: nop 
    a0 = *(int8_t*)((s0) + 4);                                  // 0x006fbfb8: lb $a0, 4($s0)
    v1 = 0xc;                                                   // 0x006fbfbc: addiu $v1, $zero, 0xc
    a0 = a0 + 1;                                                // 0x006fbfc0: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 4) = a0;                                 // 0x006fbfc4: sb $a0, 4($s0)
    goto label_0x6fc010;                                        // 0x006fbfc8: b 0x6fc010
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006fbfcc: sh $v1, 0xc($s0)
label_0x6fbfd0:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006fbfd0: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006fbfd4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006fbfd8: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006fbfdc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006fbfe0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6fc010;                            // 0x006fbfe4: bgtz $v1, 0x6fc010
    /* nop */                                                   // 0x006fbfe8: nop 
    v0 = *(int8_t*)((s0) + 4);                                  // 0x006fbfec: lb $v0, 4($s0)
    a0 = 0;                                                     // 0x006fbff0: move $a0, $zero
    a1 = 0x6a;                                                  // 0x006fbff4: addiu $a1, $zero, 0x6a
    v0 = v0 + 1;                                                // 0x006fbff8: addiu $v0, $v0, 1
    func_001b8170();  // 1b8170                                 // 0x006fbffc: jal 0x1b8170
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x006fc000: sb $v0, 4($s0)
    a0 = s0;                                                    // 0x006fc004: move $a0, $s0
label_0x6fc008:
    func_0058e1a0();  // 58e1a0                                 // 0x006fc008: jal 0x58e1a0
    /* nop */                                                   // 0x006fc00c: nop 
label_0x6fc010:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fc010: ld $ra, 0x10($sp)
label_0x6fc014:
    s0 = *(vec128_t*)(sp);                                      // 0x006fc014: lq $s0, 0($sp)
    return;                                                     // 0x006fc018: jr $ra
    sp = sp + 0x30;                                             // 0x006fc01c: addiu $sp, $sp, 0x30
}