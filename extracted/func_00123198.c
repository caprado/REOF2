void func_00123198() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00123198: addiu $sp, $sp, -0x50
    v0 = (a1 < 0x1000) ? 1 : 0;                                 // 0x0012319c: slti $v0, $a1, 0x1000
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x001231a0: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x001231a4: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x001231a8: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x001231ac: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x001231b0: sd $s2, 0x20($sp)
    s2 = t2;                                                    // 0x001231b4: move $s2, $t2
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x001231b8: sd $s3, 0x28($sp)
    s3 = t3;                                                    // 0x001231bc: move $s3, $t3
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x001231c0: sd $s4, 0x30($sp)
    s4 = t0;                                                    // 0x001231c4: move $s4, $t0
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x001231c8: sd $s5, 0x38($sp)
    s5 = a3;                                                    // 0x001231cc: move $s5, $a3
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x001231d0: sd $s6, 0x40($sp)
    s6 = t1;                                                    // 0x001231d4: move $s6, $t1
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x001231d8: sd $ra, 0x48($sp)
    a1 = sp;                                                    // 0x001231dc: move $a1, $sp
    a2 = sp + 4;                                                // 0x001231e0: addiu $a2, $sp, 4
    t0 = sp + 0xc;                                              // 0x001231e4: addiu $t0, $sp, 0xc
    if (v0 == 0) goto label_0x123200;                           // 0x001231e8: beqz $v0, 0x123200
    a3 = sp + 8;                                                // 0x001231ec: addiu $a3, $sp, 8
    *(uint16_t*)(s1) = 0;                                       // 0x001231f0: sh $zero, 0($s1)
    goto label_0x123280;                                        // 0x001231f4: b 0x123280
    v0 = -1;                                                    // 0x001231f8: addiu $v0, $zero, -1
    /* nop */                                                   // 0x001231fc: nop 
label_0x123200:
    func_00122da0();  // 122da0                                 // 0x00123200: jal 0x122da0
    /* nop */                                                   // 0x00123204: nop 
    v1 = v0;                                                    // 0x00123208: move $v1, $v0
    if (v1 == 0) goto label_0x123280;                           // 0x0012320c: beqz $v1, 0x123280
    v0 = -1;                                                    // 0x00123210: addiu $v0, $zero, -1
    v1 = v1 - s0;                                               // 0x00123214: subu $v1, $v1, $s0
    a0 = v1 << 0x10;                                            // 0x00123218: sll $a0, $v1, 0x10
    if (a0 <= 0) goto label_0x123280;                           // 0x0012321c: blez $a0, 0x123280
    *(uint16_t*)(s1) = v1;                                      // 0x00123220: sh $v1, 0($s1)
    v1 = *(uint8_t*)((sp) + 4);                                 // 0x00123224: lbu $v1, 4($sp)
    a3 = -1;                                                    // 0x00123228: addiu $a3, $zero, -1
    a2 = *(int32_t*)(sp);                                       // 0x0012322c: lw $a2, 0($sp)
    t0 = 1;                                                     // 0x00123230: addiu $t0, $zero, 1
    a0 = *(uint8_t*)((sp) + 8);                                 // 0x00123234: lbu $a0, 8($sp)
    v0 = 0;                                                     // 0x00123238: move $v0, $zero
    *(uint32_t*)(s3) = a2;                                      // 0x0012323c: sw $a2, 0($s3)
    a1 = *(int32_t*)((sp) + 0xc);                               // 0x00123240: lw $a1, 0xc($sp)
    *(uint8_t*)(s2) = v1;                                       // 0x00123244: sb $v1, 0($s2)
    *(uint8_t*)(s4) = a0;                                       // 0x00123248: sb $a0, 0($s4)
    v1 = *(int32_t*)((sp) + 0x50);                              // 0x0012324c: lw $v1, 0x50($sp)
    *(uint32_t*)(v1) = a1;                                      // 0x00123250: sw $a1, 0($v1)
    *(uint8_t*)(s5) = a3;                                       // 0x00123254: sb $a3, 0($s5)
    a0 = *(int8_t*)(s4);                                        // 0x00123258: lb $a0, 0($s4)
    v1 = *(int8_t*)(s2);                                        // 0x0012325c: lb $v1, 0($s2)
    v1 = lo = (uint64_t)v1 * a0; hi = high32;                   // 0x00123260: mult $v1, $v1, $a0
    a0 = (v1 < 0) ? 1 : 0;                                      // 0x00123264: slti $a0, $v1, 0
    a1 = v1 + 7;                                                // 0x00123268: addiu $a1, $v1, 7
    if (a0 != 0) v1 = a1;                                       // 0x0012326c: movn $v1, $a1, $a0
    a0 = *(int32_t*)((sp) + 0x58);                              // 0x00123270: lw $a0, 0x58($sp)
    v1 = v1 >> 3;                                               // 0x00123274: sra $v1, $v1, 3
    *(uint8_t*)(s6) = v1;                                       // 0x00123278: sb $v1, 0($s6)
    *(uint32_t*)(a0) = t0;                                      // 0x0012327c: sw $t0, 0($a0)
label_0x123280:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00123280: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00123284: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00123288: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0012328c: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00123290: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00123294: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x00123298: ld $s6, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x0012329c: ld $ra, 0x48($sp)
    return;                                                     // 0x001232a0: jr $ra
    sp = sp + 0x50;                                             // 0x001232a4: addiu $sp, $sp, 0x50
}