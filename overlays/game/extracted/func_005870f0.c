void func_005870f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005870f0: addiu $sp, $sp, -0x20
    v0 = 0xa0;                                                  // 0x005870f4: addiu $v0, $zero, 0xa0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005870f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005870fc: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 6);                                // 0x00587100: lhu $v1, 6($a0)
    if (v1 == v0) goto label_0x587174;                          // 0x00587104: beq $v1, $v0, 0x587174
    s0 = a1;                                                    // 0x00587108: move $s0, $a1
    v0 = 0x2b02;                                                // 0x0058710c: addiu $v0, $zero, 0x2b02
    if (v1 == v0) goto label_0x58714c;                          // 0x00587110: beq $v1, $v0, 0x58714c
    v0 = 0x2cf4;                                                // 0x00587114: addiu $v0, $zero, 0x2cf4
    if (v1 == v0) goto label_0x587128;                          // 0x00587118: beq $v1, $v0, 0x587128
    /* nop */                                                   // 0x0058711c: nop 
    goto label_0x58719c;                                        // 0x00587120: b 0x58719c
    v0 = 1;                                                     // 0x00587124: addiu $v0, $zero, 1
label_0x587128:
    a0 = *(uint8_t*)((s0) + 0x1e2);                             // 0x00587128: lbu $a0, 0x1e2($s0)
    func_0058ac30();  // 58ac30                                 // 0x0058712c: jal 0x58ac30
    a1 = 0x2cf7;                                                // 0x00587130: addiu $a1, $zero, 0x2cf7
    v0 = (int64_t)v0 << 0x38;                                   // 0x00587134: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00587138: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x5871a4;                           // 0x0058713c: blez $v0, 0x5871a4
    /* nop */                                                   // 0x00587140: nop 
    goto label_0x5871c0;                                        // 0x00587144: b 0x5871c0
    v0 = 0;                                                     // 0x00587148: move $v0, $zero
label_0x58714c:
    a0 = *(uint8_t*)((s0) + 0x1e2);                             // 0x0058714c: lbu $a0, 0x1e2($s0)
    func_0058ac30();  // 58ac30                                 // 0x00587150: jal 0x58ac30
    a1 = 0x2b01;                                                // 0x00587154: addiu $a1, $zero, 0x2b01
    v0 = (int64_t)v0 << 0x38;                                   // 0x00587158: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0058715c: dsra32 $v0, $v0, 0x18
    v0 = (v0 < 0xa) ? 1 : 0;                                    // 0x00587160: slti $v0, $v0, 0xa
    if (v0 != 0) goto label_0x5871a4;                           // 0x00587164: bnez $v0, 0x5871a4
    /* nop */                                                   // 0x00587168: nop 
    goto label_0x5871c0;                                        // 0x0058716c: b 0x5871c0
    v0 = 0;                                                     // 0x00587170: move $v0, $zero
label_0x587174:
    a0 = *(uint8_t*)((s0) + 0x1e2);                             // 0x00587174: lbu $a0, 0x1e2($s0)
    func_0058ac30();  // 58ac30                                 // 0x00587178: jal 0x58ac30
    a1 = 0xa1;                                                  // 0x0058717c: addiu $a1, $zero, 0xa1
    v0 = (int64_t)v0 << 0x38;                                   // 0x00587180: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00587184: dsra32 $v0, $v0, 0x18
    v0 = (v0 < 0xa) ? 1 : 0;                                    // 0x00587188: slti $v0, $v0, 0xa
    if (v0 != 0) goto label_0x5871a4;                           // 0x0058718c: bnez $v0, 0x5871a4
    /* nop */                                                   // 0x00587190: nop 
    goto label_0x5871c0;                                        // 0x00587194: b 0x5871c0
    v0 = 0;                                                     // 0x00587198: move $v0, $zero
label_0x58719c:
    goto label_0x5871c4;                                        // 0x0058719c: b 0x5871c4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005871a0: ld $ra, 0x10($sp)
label_0x5871a4:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x005871a4: lw $v1, 0xbb8($s0)
    v0 = 0x100 << 16;                                           // 0x005871a8: lui $v0, 0x100
    v0 = v1 & v0;                                               // 0x005871ac: and $v0, $v1, $v0
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005871b0: sltu $v0, $zero, $v0
    v0 = v0 ^ 1;                                                // 0x005871b4: xori $v0, $v0, 1
    v0 = (int64_t)v0 << 0x38;                                   // 0x005871b8: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005871bc: dsra32 $v0, $v0, 0x18
label_0x5871c0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005871c0: ld $ra, 0x10($sp)
label_0x5871c4:
    s0 = *(vec128_t*)(sp);                                      // 0x005871c4: lq $s0, 0($sp)
    return;                                                     // 0x005871c8: jr $ra
    sp = sp + 0x20;                                             // 0x005871cc: addiu $sp, $sp, 0x20
}